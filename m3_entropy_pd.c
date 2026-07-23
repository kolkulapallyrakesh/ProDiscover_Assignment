#include<stdio.h>
#include<string.h>
#include<math.h>
double calculate_entropy(const unsigned char *data, size_t len) {
    if (len == 0) return 0.0;
    size_t frequencies[256] = {0};
    for (size_t i = 0; i < len; i++) {
        frequencies[data[i]]++;
    }

    double entropy = 0.0;
    for (int i = 0; i < 256; i++) {
        if (frequencies[i] > 0) {
            double p = (double)frequencies[i] / len;
            entropy -= p * log2(p); 
        }
    }
    return entropy; 
}
int main(){
    const unsigned char *data = "!@#$^&*()_+qwertyuioop[asdfghjkl;zxcvbnm,./]";
    size_t len = strlen((const char *)data);
    double result = calculate_entropy(data,len);
    if (result > 5.2){
        printf("Has a suspicious thing :(");

    } else{
        printf("No suspicious thing found :)");
    }
    return 0;
}