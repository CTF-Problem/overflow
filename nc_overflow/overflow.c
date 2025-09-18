#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>


void init(){
      setvbuf(stdin, (char *)NULL, _IONBF, 0);
      setvbuf(stdout, (char *)NULL, _IONBF, 0);
      setvbuf(stderr, (char *)NULL, _IONBF, 0);
}

void get_flag(){
	char flag[30] = {0}; 
	char* env_flag = getenv("FLAG");
	if (env_flag != NULL) {
		strncpy(flag, env_flag, 29);
		flag[29] = '\0';  // null 종료 문자 보장
	}
	
	printf("flag = %s\n", flag);	
}

int main(){
        init();
        srand(time(NULL));
        unsigned int ran1, ran2, temp;
        long int input;
        
        printf("? is POSITIVE INTEGER\n");
        printf("Data Type is unsigned int\n");
        for(int i=0; i!=5; i++){
                
                ran1 = rand()%10000;
                ran2 = rand()%10000;
                if (ran1 < ran2){
                        temp = ran2;
                        ran2 = ran1;
                        ran1 = temp;
                }
                printf("%u + ? = %u\n",ran1,ran2);
                printf("? = ");
                scanf("%ld",&input);
                if(input<0){
                        printf("ONLY POSITIVE\n");
                        return;
                }
                ran1 += input;
                if(ran1 != ran2){
                        printf("fail\n");
                        printf("%d, %d\n",ran1,ran2);
                        return;
                }
                printf("success (%d/%d)\n",i+1,5);
        }

        get_flag();
}


