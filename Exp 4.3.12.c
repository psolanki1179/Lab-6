/*4.3.12*/
int main(){
	int i,j,k;
	printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");
	
	for(i=1;i<=5;i++){
		for(k=1;k<=i;k++){
			printf(" ");
		}
		for(j=5;j>=i;j--){
			printf("%d",j);
		}
		printf("\n");
	}
}