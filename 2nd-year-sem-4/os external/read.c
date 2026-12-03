#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
int main(){
    int fd,fd1;
    char buff[10];
    fd=open("123.txt",O_RDWR |O_CREAT,0644);
    lseek(fd,6,SEEK_SET);
    read(fd,buff,5);
    buff[5]='\0';
    fd1=open("abc.txt",O_RDWR|O_CREAT,0644);
    write(fd1,buff,5);
    printf("%d\n%d\n",fd,fd1);
    close (fd);
    close(fd1);
    return 0;
}