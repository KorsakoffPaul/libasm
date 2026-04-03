#include <stdio.h>
#include <unistd.h>
#include <string.h>

size_t ft_strlen(char *s);
char *ft_strcpy(char *restrict dst, const char *restrict src);
int ft_strcmp(char *s1, char *s2);
size_t ft_write(int fd, const void *buff, size_t count);

int main(int argc, char **argv)
{
    printf("testing strlen\n");

    char *str = "hello world!";
    size_t size = ft_strlen(str);
    printf("in my strlen str is :%ld char long\n", size);
    printf("in original strlen str is :%ld char long\n", strlen(str));

    printf("\n----------------------------\ntesting strcpy\n\n");
    char dest[14];
    ft_strcpy(dest, str);
    printf("original string :%s\ncopied string :%s\n", str, dest);
    printf("in original strcpy, copied string :%s\n", strcpy(dest, str));

    printf("\n----------------------------\ntesting strcmp\n\n");
    strcpy(dest, "zzzllo warld!");
    int diff = ft_strcmp(dest, str);
    printf("in my strcmp :%d\n", diff);
    printf("in original strcmp :%d\n", strcmp(dest, str));

    printf("\n----------------------------\ntesting write\n\n");
    size_t myWrite = ft_write(1, "i am ft_write\n", 15);
    size_t libcWrite = write(1, "i am write\n", 12);
    printf("my write return :%ld\nlibc write return :%ld\n", myWrite, libcWrite);

}