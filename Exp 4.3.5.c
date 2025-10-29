/*4.3.5*/
int main(){
	int i,j,k;
	printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");
	
	for(i=1;i<=5;i++){
	//	for(k=i;k<=4;k++){
		for(k=4;k>=i;k--){	
			printf(" ");
		}
		for(j=1;j<=i;j++){
			printf("%d",j);
		}
		printf("\n");
	}


}