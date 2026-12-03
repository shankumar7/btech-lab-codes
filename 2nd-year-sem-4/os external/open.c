#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
int main(){
    int fd,fd1;
    fd = open("123.txt", O_RDONLY | O_CREAT, 0644);
    fd1 = open("abc.txt", O_RDONLY | O_CREAT, 0644);
    printf("%d\n%d\n", fd, fd1);
    close(fd);
    close(fd1);
    return 0;
}