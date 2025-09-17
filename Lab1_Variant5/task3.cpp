#include <cstdio>  
#include <cstring> 


char* my_strcpy(char* dest, const char* src);

int main() {
    
    const char* source = "Hello, World!";
    char destination_std[20];
    char destination_my[20];

    
    printf("Using standard strcpy:\n");
    strcpy_s(destination_std, sizeof(destination_std), source);
    printf("Source: %s\n", source);
    printf("Destination: %s\n\n", destination_std);

  
    printf("Using my_strcpy:\n");
    my_strcpy(destination_my, source);
    printf("Source: %s\n", source);
    printf("Destination: %s\n", destination_my);

    return 0;
}
char* my_strcpy(char* dest, const char* src) {
    int i = 0;


    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0'; 

    return dest; 
}