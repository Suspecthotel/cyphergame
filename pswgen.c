#include <time.h>
#include <stdio.h>
#include <stdlib.h>

int main(){
int i=0;
while(i<100){
srand( i );
printf( "%c" , ((rand()%25)+'a') );
i++;
}

return 0;
}
