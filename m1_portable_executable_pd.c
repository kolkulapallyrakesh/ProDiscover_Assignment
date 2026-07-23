#include <stdio.h>
#include <string.h>
int is_pe_executable(const char *filepath){
    FILE *file = fopen(filepath,"rb");
    if (!file)return -1;
    unsigned char buffer[2];
    size_t bytes_read = fread(buffer,1,2,file);
    fclose(file);
    if (bytes_read < 2){
        return 0;
    }
    return (buffer[0]=='M' && buffer[1]=='Z');
}
int main(){
    const char *filepath = "C:\\Users\\RAKESH\\Downloads\\VSCodeUserSetup-x64-1.94.0.exe";
    int result = is_pe_executable(filepath);
    if (result== 1){
        printf("It is a PE file and safe to download");
    } 
    else if (result == 0){
        printf("Danger to download :)");
    }
    else{
        printf("Could not read the file");
    }
    return 0;
}