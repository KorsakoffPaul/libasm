#include <stdio.h>

size_t ft_strlen(char *s);
char *ft_strcpy(char *restrict dst, const char *restrict src);

int main(int argc, char **argv)
{
    printf("testing strlen\n");

    char *str = "hello world!\n";
    size_t size = ft_strlen(str);
    printf("str is :%ld char long\n", size);

    printf("\n----------------------------\ntesting strcpy\n\n");
    char dest[14];
    ft_strcpy(dest, str);
    printf("original string :%s\ncopied string :%s\n", str, dest);

}