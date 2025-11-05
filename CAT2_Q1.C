/*Name: Steve Collins Munene
Reg : CT100/G/26243/25
Description:scores
*/

#include<stdio.h>

int main(){
	int scores[2][4] = {
	{65,92,84,72},
	{35 , 70 , 59 , 67}
	};
	
	
for(int i=0;i<2;i++){
		for (int j=0;j<4;j++){
			printf("%d \t",scores[i][j]);
		}
		printf("\n");
	}
	return 0;
}