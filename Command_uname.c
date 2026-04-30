#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#include<sys/utsname.h>

//    ./unamex   
//    argv[0] 

//    argc = 1

/*
    Call the system call uname
    print the information from utsname structure
*/

int main(int argc, char *argv[])
{
    int iRet = 0;
    struct utsname uobj;

    iRet = uname(&uobj);

    if(iRet == -1)
    {
        printf("Error : Unable to fetch system information\n");
        return -1;
    }

    printf("OS Name    : %s\n",uobj.sysname);
    printf("Node_Name  : %s\n",uobj.nodename);
    printf("OS Version : %s\n",uobj.release);
    printf("Machine    : %s\n",uobj.machine);

    return 0;
}