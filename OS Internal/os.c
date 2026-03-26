#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

#define MAX_PATH 1024

// Function to copy file
void copyFile(const char *source, const char *destination) {
    FILE *src = fopen(source, "rb");
    FILE *dest = fopen(destination, "wb");

    if (!src || !dest) {
        printf("Error opening file!\n");
        return;
    }

    char buffer[1024];
    size_t bytes;

    while ((bytes = fread(buffer, 1, sizeof(buffer), src)) > 0) {
        fwrite(buffer, 1, bytes, dest);
    }

    fclose(src);
    fclose(dest);
}

// Function to create directory
void createDirectory(const char *path) {
    mkdir(path, 0777);
}

// Full backup function
void fullBackup(const char *source, const char *destination) {
    DIR *dir = opendir(source);
    struct dirent *entry;

    if (!dir) {
        printf("Cannot open source directory\n");
        return;
    }

    createDirectory(destination);

    while ((entry = readdir(dir)) != NULL) {
        if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0)
            continue;

        char srcPath[MAX_PATH], destPath[MAX_PATH];
        snprintf(srcPath, sizeof(srcPath), "%s/%s", source, entry->d_name);
        snprintf(destPath, sizeof(destPath), "%s/%s", destination, entry->d_name);

        struct stat statbuf;
        stat(srcPath, &statbuf);

        if (S_ISDIR(statbuf.st_mode)) {
            fullBackup(srcPath, destPath);
        } else {
            copyFile(srcPath, destPath);
            printf("Copied: %s\n", srcPath);
        }
    }

    closedir(dir);
}

// Incremental backup
void incrementalBackup(const char *source, const char *destination) {
    DIR *dir = opendir(source);
    struct dirent *entry;

    if (!dir) {
        printf("Cannot open source directory\n");
        return;
    }

    createDirectory(destination);

    while ((entry = readdir(dir)) != NULL) {
        if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0)
            continue;

        char srcPath[MAX_PATH], destPath[MAX_PATH];
        snprintf(srcPath, sizeof(srcPath), "%s/%s", source, entry->d_name);
        snprintf(destPath, sizeof(destPath), "%s/%s", destination, entry->d_name);

        struct stat srcStat, destStat;
        stat(srcPath, &srcStat);

        if (S_ISDIR(srcStat.st_mode)) {
            incrementalBackup(srcPath, destPath);
        } else {
            int copy = 0;

            if (stat(destPath, &destStat) != 0) {
                copy = 1; // file doesn't exist
            } else if (srcStat.st_mtime > destStat.st_mtime) {
                copy = 1; // modified file
            }

            if (copy) {
                copyFile(srcPath, destPath);
                printf("Updated: %s\n", srcPath);
            }
        }
    }

    closedir(dir);
}

// Restore backup
void restoreBackup(const char *backup, const char *restore) {
    fullBackup(backup, restore);
    printf("Restore completed!\n");
}

// Main menu
int main() {
    int choice;
    char source[MAX_PATH], destination[MAX_PATH];

    printf("\n=== System Backup Tool ===\n");
    printf("1. Full Backup\n");
    printf("2. Incremental Backup\n");
    printf("3. Restore Backup\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter source directory: ");
        scanf("%s", source);
        printf("Enter destination directory: ");
        scanf("%s", destination);
        fullBackup(source, destination);

    } else if (choice == 2) {
        printf("Enter source directory: ");
        scanf("%s", source);
        printf("Enter destination directory: ");
        scanf("%s", destination);
        incrementalBackup(source, destination);

    } else if (choice == 3) {
        printf("Enter backup directory: ");
        scanf("%s", source);
        printf("Enter restore location: ");
        scanf("%s", destination);
        restoreBackup(source, destination);

    } else {
        printf("Invalid choice!\n");
    }

    return 0;
}