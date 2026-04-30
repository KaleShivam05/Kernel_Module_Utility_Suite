#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#include<errno.h>

//    ./rmx    Sourse_Path   
//    argv[0]  argv[1]

//    argc = 2

/*
    Accept file name from command line
    Check whether file is existing or not
    if file is existing
        than delete that file
    If file is not existing 
        return
*/

int main(int argc, char *argv[])
{
    if(argc != 2)
    {
        printf("Error : Insufficient arguments\n");
        printf("Use Command as : ./rmx File_Name\n");
        return -1;
    }

    if(access(argv[1], F_OK) != 0)
    {
        printf("rm: cannot remove '%s': No such file or directory\n",argv[1]);
        return -1;
    }
    else
    {
        if(unlink(argv[1]) == -1)
        {
            printf("Unable to delete file\n");
            printf("Error : %s\n",strerror(errno));
            return -1;
        }
    }

    return 0;
}