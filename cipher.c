#include <stdlib.h>
#include <stdio.h>


// after gcc, set a "-w string" flag

int main(int argc, char* argv[]){

char* word;
int n =0;
while(n<argc){

if(*(*(argv+n)+0) == '-' && *(*(argv+n)+1)=='w' ){
word = *(argv+n+1);
}

n++;
}


n = 0;
char letr;
while(*(word+n) != '\0'){
letr = *(word+n);
letr = (-(letr-'a') + 25) +'a';
*(word+n) = letr;
n++;}


printf("%s", word);
//free(word);
return 0;
}
