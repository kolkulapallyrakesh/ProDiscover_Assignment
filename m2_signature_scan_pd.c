#include<stdio.h>
#include<string.h>
int scan_signature(const unsigned char *buffer, size_t buf_len, 
    const unsigned char *sig, size_t sig_len) {
if (sig_len > buf_len) return 0; 
for (size_t i = 0; i <= buf_len - sig_len; i++) {
int match = 1;

for (size_t j = 0; j < sig_len; j++) {
if (buffer[i + j] != sig[j]) {
 match = 0; 
 break;
}
}
if (match) return 1; 
}
return 0;
}
int main(){
    const unsigned char *buffer = "ABCDEFGH";
    size_t buf_len = strlen((const char *)buffer);
    const unsigned char *sig = "FGH";
    size_t sig_len = strlen((const char *)sig);
    int result = scan_signature(buffer,buf_len,sig,sig_len);
    if (result == 1){
        printf("Malware is detected :)");
    }
    else{
        printf("No malware detected !");
    }
}