#include<stdio.h>
#include<string.h>

int main(){
	char str[100];
	int i,j, count;
	int visited[100]={0};
	
	printf("Enter any string:");
	scanf("%s",str);
    
    int len = strlen(str);
    printf("\nFrequency of each letter:\n");
    
    for(i=0;i<=len;i++){
    	if(visited[i]==1)
    	continue;
    	count=1;
    for(j=i+i;j<=len;j++){
    	if(str[i]==str[j]){
    		count++;
    		visited[j] = 1;
		}
	}
	printf("%c-> %d\n",str[i],count);
 }
 return 0;
}
