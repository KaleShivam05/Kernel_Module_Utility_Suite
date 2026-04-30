#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include <sys/stat.h>

//    ./touchx    File_Name   
//    argv[0]  argv[1]

//    argc = 2

/*
    Accept directory name from command line
    Check whether directory is existing or not
    if directory is existing returun
    If directory is not existing 
    Create that directory
*/

int main(int argc, char *argv[])
{
    if(argc != 2) 
    {
        printf("Error : Insufficient arguments\n");
        printf("Use Command as : ./touchx File_Name\n");
        return -1;
    }

    if(access(argv[1], F_OK) == 0)
    {
        printf("mkdir: cannot create directory '%s': File exists\n",argv[1]);
        return -1;
    }
    else 
    {
        mkdir(argv[1],0666);
    }

    return 0;
}