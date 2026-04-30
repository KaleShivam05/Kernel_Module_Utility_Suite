#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include <sys/stat.h>
#include <errno.h>

//    ./statx    File_Name   
//    argv[0]  argv[1]

//    argc = 2

/*
    Accept file name from command line
    Check whether file is existing or not
    if file is existing
        printf all metadata about that file
    If file is not existing 
        return
*/

int main(int argc, char *argv[])
{
    int iRet = 0;
    struct stat sobj;

    if(argc != 2)
    {
        printf("Error : Insufficient arguments\n");
        printf("Use Command as : ./statx File_Name\n");
        return -1;
    }

    if(access(argv[1], F_OK) != 0)
    {
        printf("stat: cannot statx '%s': No such file or directory\n",argv[1]);
        return -1;
    }
    else 
    {
        iRet = stat(argv[1],&sobj);

        if(iRet == -1)
        {
            printf("Error : %s\n",strerror(errno));
            return -1;
        }

        printf("File Name      : %s\n",argv[1]);
        printf("INode number   : %lu\n",sobj.st_ino);
        printf("Hardlink count : %lu\n",sobj.st_nlink);
        printf("Total size     : %lu\n",sobj.st_size);
        printf("Block size     : %lu\n",sobj.st_blksize);
        printf("File type is   : %d\n",sobj.st_mode);
    }

    return 0;
}