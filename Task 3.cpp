#include<stdio.h>
main(){
	int i,hi,li;
	float max=-100,min=100, wet=0, temp[7];
	char days[7][15] = {"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
	int tot = sizeof(temp)/sizeof(temp[0]);
	for(i=0;i<7;i++){
		if(i == 0){printf("Enter Temperature of %dst day of week in Celcius: ",i+1);}
		else if(i == 1){printf("Enter Temperature of %dnd day of week in Celcius: ",i+1);}
		else if(i == 2){printf("Enter Temperature of %drd day of week in Celcius: ",i+1);}
		else{printf("Enter Temperature of %dth day of week in Celcius: ",i+1);}
		if(scanf("%f",&temp[i])!= 1){
			printf("Invalid Temp\n");
			while(getchar() != '\n');
			i--;
			continue;
		}
		if(temp[i] < -93){
			printf("We aint living on Uranus !\n");
			i--;
			continue;
		}
		if(temp[i] > 80){
			printf("We haven't reached hell yet !\n");
			i--;
			continue;
		}
		if(temp[i] >= max){
			max = temp[i];
			hi = i;
		}
		if(temp[i] <= min){
			min = temp[i];
			li = i;
		}
		wet = wet + temp[i];
	}
	printf("\n============================================\n");
	printf("\nHighest Temperature: %.2f Celcius (%s was the Hottest Day)\n",max,days[hi]);
	printf("Lowest Temperature: %.2f Celcius (%s was the Coldest Day)\n",min,days[li]);
	printf("Average Temperature: %.2f Celcius\n",wet/tot);
	printf("\n============================================\n");
	printf("\n");
	for(i=0;i<7;i++){
		printf("Temperature on %s: %.2f Celcius\n",days[i],temp[i]);
	}
}

