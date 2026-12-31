//Largest Odd Number in a String

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


char *task(char *s){
    int end = (int)strlen(s);
    while (end >=0 && (s[end]-'0') %2 == 0) {
        end --;
    }
    if (end<0) return "" ;
    s[end +1] = '\0';
    int start = 0 ;
    while (s[start] == '0') {
        start ++;
    }
    return s + start;
}

int main() {
    char num[] = "5347";
    printf("%s",task(num));
    return 0;
}