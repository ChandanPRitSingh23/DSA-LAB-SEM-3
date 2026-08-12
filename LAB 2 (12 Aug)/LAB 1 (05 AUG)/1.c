#include <stdio.h>
int main(){
    char str[100], sub[100];      
    
    int i ,j;


    printf("enter main string: ");
    scanf("%s",str);



    printf("enter sub string: ");
    scanf("%s" , sub);

    for(i = 0; str[i] != '\0';i++)
    {
        for( j = 0 ; sub[j] != '\0';j++)
        {
            if (str[i+j] != sub[j]){
                break;
            }
        }

        if(sub[j] == '\0'){
            printf("substring fouund");
            return 0;

        }
    }

    printf("substring not found");
}