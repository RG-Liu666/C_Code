#include <stdio.h>
int main()
{
    int characters=0;
    int spaces=0;
    int numbers=0;
    int others=0;
    char ch;
    while ((ch=getchar())!='\n'&&ch!=EOF){
        if ((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z')){
            characters++;
        } else if(ch==' '){
            spaces++;
        } else if(ch>='0'&&ch<='9'){
            numbers++;
        } else{
            others++;
        }
    }
    printf("characters=%d\n", characters);
    printf("spaces=%d\n", spaces);
    printf("numbers=%d\n", numbers);
    printf("others=%d\n", others);
    return 0;
}