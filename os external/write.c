#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
int main(){
    int fd;
    fd = open("123.txt", O_WRONLY | O_CREAT, 0644);
    printf("%d\n", fd);
    write(fd,"Hello World!",strlen("Hello World!"));
    close(fd);
    return 0;
}