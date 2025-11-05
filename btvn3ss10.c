#include <stdio.h>
int main(){
	int arr[]={5,2,4,3,6,8,10};
	int i;
	int search = 3;
	int start=0;
	int end = sizeof(arr)/sizeof(int);
	int mid;
	while(start<=end){
		mid=(start+end)/2;
		if (arr[mid]==search){
			printf("Vi tri phan tu can tim o vi tri: %d\n",mid);
			return 0;
		}else if(arr[mid]>search){
			end = mid -1 ;
		}else{
			start=mid + 1;
		}
		printf("Khong tim thay phan tu can tim");
		return 0;
	}
}

