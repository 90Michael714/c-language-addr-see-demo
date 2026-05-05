#include<stdio.h>
#include<stdint.h>  //调用uintprt_t（）进行地址转换
#include<stdlib.h>  //malloc


int b = 100;

int d = 200;
int *p = &d; //指针p的类型要和指向的类型一致，不一样编译会报错
int a;//这是一个未初始化的变量
int c;
int *pp;
int *ppp = NULL;//报错测试，指针访问0地址

const char Apple = 100;

struct school   //结构体，变量放在后边
{
   char addlists1;
   char addlists2;
   long addlists3; /* data */
   long addlists4;
} students ;


//int *p4 = malloc(100*sizeof(int));

//register int e = 300; //寄存器变量，存放在寄存器中，地址不可访问，编译器会优化掉这个变量，不分配内存空间 

int main(){

    extern char __executable_start[]; //通过调用链接器给代码分配静态地址时，获取段地址空间
    extern char _etext[];
    extern char __data_start[];
    extern char _edata[];
    extern char __bss_start[];
    extern char _end[];

   
    int A;
    int B = 100;
    
    const int C = 300;

    int *p4 = malloc(100*sizeof(int));
    if (!p4)
        {   
            return 1;/* code */
        }
    
        void *heaplastadd = NULL; //用一个空悬指针接收地址
        for (int i = 0; i <100; i++) //如果i大于等于100会提示堆顶破坏，使用内存大于申请的内存空间，测试通过。
        {
            p4[i] = i;

            if (i == 99)
            {
               heaplastadd = &p4[99];  //保存地址不打印
            }
               
        }  
      

        free(p4); 
        //p4 = NULL;
        
    //int *p5 = (int*)((char *)p4 + 400);  



            printf("\n\033[10G\033[5;91;37m*******************你好，C语言编程世界*******************\033[0m\n");

    printf("\n\033[10G\033[1;31;34mtest段：代码段，机器指令的初始位置,存放所有函数的机器指令，程序执行时逐条阅读，顺序或跳转\033[0m\n");
    printf("\n\033[10G0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)__executable_start,"这是程序.text代码段的起始地址，处于代码段，地址较低");
    printf("\n\033[10G0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)_etext,"这是程序.text代码段的结束地址，向上生长");
    
    
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&main,"这是主函数main的起始地址，处于代码段，地址较低");
     
     


            printf("\n\033[10G\033[1;31;34mrodata段：存放字符串字面量、const全局变量的只读数据段\033[0m\n");


    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&Apple,"这是const常量Apple自身地址，只读，无论这个常量在编程时什么时候定义，编译的时候都最先编译，并分配该段的低地址位");

    printf("\n0x%016llx:%-30s\n",(unsigned long long )(uintptr_t)"你好C语言编程世界","这是*你好，C语言编程世界*字符串字面量存放地址，位于rodata段");

    printf("\n0x%016llx:%s\n",(unsigned long long )(uintptr_t)"这是*你好，C语言编程世界*字符串字面量存放地址，位于rodata段","这是字符串字面量测试，看看地址在哪");



            printf("\n\033[10G\033[1;31;34mdata段：初始化的全局变量虚拟空间地址，存放已初始化非零全局/静态变量，程序启动时从文件复制过来\033[0m\n");
            printf("\n\033[10G0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)__data_start,"这是程序.data数据段的起始地址");
            printf("\n\033[10G0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)_edata,"这是程序.data数据段的起始地址");
    
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&b,"这是初始化的全局变量b的起始地址，int型数据占4个字节");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&d,"这是初始化的全局变量d的起始地址，int型数据占4个字节");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&*p,"这是指针p指向的地址，即全局变量d的地址");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&p,"这是指针p自身地址，属于已经初始化的变量，放在data段");
    


            printf("\n\033[10G\033[1;31;34mbss段：存放未初始化或零初始化全局变量\033[0m\n");
            printf("\n\033[10G0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)__bss_start,"这是程序.bss段的起始地址");
            printf("\n\033[10G0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)_end,"这是程序.bss段的结束地址");
    


    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&a,"这是未初始化的全局变量a的起始地址，int型数据占4个字节");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&c,"这是未初始化的全局变量c的起始地址，int型数据占4个字节");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&pp,"这是未初始化的全局变量指针pp的起始地址，int型数据占4个字节");



    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&students,"这是结构体students的起始地址，也是结构体第一个数据的起始地址");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&students.addlists1,"这是结构体内第一个数据的起始地址，char型数据占一个字节");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&students.addlists2,"这是结构体内第二个数据的起始地址");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&students.addlists3,"这是结构体内第三个数据的起始地址long型，8个字节与第二数据差了7个地址空间，被0填充");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&students.addlists4,"这是结构体内第四个数据的起始地址long型，8个字节");
    
   


             printf("\n\033[10G\033[1;31;34mHeap段：堆是主动申请的空间，地址向上生长\033[0m\n");

    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&*p4,"这是堆空间的起始地址位置");
        if (heaplastadd)
        {
           printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)heaplastadd,"这是堆空间的结束地址位置，越界报错");
        }


            printf("\n\033[10G\033[1;31;34m共享库段：内存映射空间，库函数虚拟空间地址，存放共享库glic等\033[0m\n");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&printf,"这是打印函数printf的起始地址,printf是系统调用函数，地址高位较高");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&malloc,"这是函数malloc的地址");

            printf("\n\033[10G\033[1;31;34mstack段：栈存放函数调用时的局部变量，地址在用户空间最高位向下生长\033[0m\n");

    
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&A,"这是位于主函数main内未初始化的局部变量A的起始地址，位于栈顶");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&B,"这是位于主函数main内已初始化的局部变量B的起始地址，从栈顶往下排序");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&C,"这是位于主函数main内的const常量C的起始地址");
    printf("\n0x%016llx:%-30s\n",(unsigned long long)(uintptr_t)&p4,"这是指向堆空间的起始地址位置指针的地址，");

    //getchar();

    
    printf("\nppp指向的值是：%d\n", *ppp); //我们无法访问地址0对应字节的内容，会报错。
  
    return 0;
}