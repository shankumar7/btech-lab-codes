#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<stdlib.h>
#include<string.h>
int main(){
    int fd,fd1;
    char buff[50];
    fd=open("123.txt",O_RDWR|O_CREAT);
    printf("%d\n",fd);
    lseek(fd,6,SEEK_SET);
    read(fd,buff,4);
    close(fd);
    fd1=open("abc.text",O_RDWR|O_CREAT);
    write(fd1,buff,3);
    printf("%d\n",fd1);
    close(fd1);
    return 0;
}