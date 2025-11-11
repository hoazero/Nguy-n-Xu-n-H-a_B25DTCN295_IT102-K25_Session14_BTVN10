#include <stdio.h>

void scanArr (int a[], int n);
void prinArr (int a[], int n);
int addArr (int a[], int n, int val, int pos);
int fixArr (int a[], int n, int val, int pos);
int delArr (int a[], int n, int pos);
void softByArr(int a[], int n, int tang);
int searchArr(int a[], int n, int val, int nhiPhan);

int main(){
	int a[100], n = 0, choce;
	do{
		printf("\n=================================Menu=================================\n");
		printf("1. nhap so phan tu can nhap va gia tri cac phan tu \n");
		printf("2. in ra gia tri cac phan tu dang quan ly \n");
		printf("3. them mot phan tu vao vi tri chi dinh \n");
		printf("4. sua mot phan tu o vi tri chi dinh \n");
		printf("5. xoa mot phan tu o vi tri chi dinh \n");
		printf("6. sap xep cac phan tu \n");
		printf("7. tim kiem phan tu nhap vao \n");
		printf("8. thoat \n");
		printf("\n==================================================================\n");
		printf("moi nhap lua chon cua ban \n");
		scanf("%d", &choce);
		
		switch (choce){
			case 1:{
				printf("nhap so luong phan tu mang\n");
				scanf("%d", &n);
				if(n < 0||n > 100){
					printf("so luong ko hop le\n");
					n = 0;
					break;
					
				}
				scanArr (a, n);
				break;
			}
			case 2:{
				if(n == 0){
					printf("hay nhap mang trc \n");
					break;
				}
				printf("mang hien tai la \n");
				prinArr (a, n);
				break;
			}
			case 3:{
				if(n >= 100 ){
					printf("mang day \n");
					break;
				}
				int pos, val;
				printf("nhap vi tri them \n");
				scanf("%d", &pos);
				if(pos < 0 || pos > n){
					printf("vi tri ko hop le\n");
					break;
				}
				printf("nhap gia tri them \n");
				scanf("%d", &val);
				n = addArr (a, n, val, pos);
				
				break;
			}
			case 4:{
				if(n == 0){
					printf("hay nhap mang trc \n");
					break;
			    }
			    int pos, val;
				printf("nhap vi tri sua \n");
				scanf("%d", &pos);
				if(pos < 0 || pos > n){
					printf("vi tri ko hop le\n");
					break;
				}
				printf("nhap gia tri sua \n");
				scanf("%d", &val);
				n = fixArr (a, n, val,  pos);
				
				break;
			}
			case 5:{
				if(n == 0){
					printf("hay nhap mang trc \n");
					break;
			    }
				int pos;
				printf("nhap vi tri xoa \n");
				scanf("%d", &pos);
				if(pos < 0 || pos > n){
					printf("vi tri ko hop le\n");
					break;
				}
				n = delArr ( a, n, pos);
				break;
			}
			case 6:{
				char nichoi;
				
				printf("a. giam dan \n");
				printf("b. tang dan \n");
				printf("moi chon \n");
				scanf(" %c", &nichoi);
				switch (nichoi){
					case 'a':{
						softByArr(a, n, 0);
						break;
					}
					case 'b':{
						softByArr(a, n, 1);
						break;
					}
					default:{
						printf("lua chon ko dung \n");
						break;
					} 
				}
				break;
			}
			case 7:{
				char sanchoi;
				printf("a. tim kiem tuyen tinh \n");
				printf("b. tim kiem nhi phan \n");
				printf("moi chon \n");
				scanf(" %c", &sanchoi);
				switch(sanchoi){
					case 'a':{
						int val;
						printf("nhap gia tri an tim\n");
						scanf("%d", &val);
						searchArr(a, n, val, 0);
						break;
					}
					case 'b':{
						int val;
						printf("nhap gia tri an tim\n");
						scanf("%d", &val);
						searchArr(a, n, val, 1);
						break;
					}
				}
				
				break;
			}
			case 8:{
				printf("bai bai \n");
				break;
			}
			
		}
	}while (choce != 8);
	return 0;
}

void scanArr (int a[], int n){
	int i;
	for(i = 0; i< n; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &a[i]);
	}
}

void prinArr (int a[], int n){
	int i;
	for(i = 0; i< n; i++){
		printf("%d ", a[i]);
	}
	printf("\n");
}

int addArr (int a[], int n, int val, int pos){
	
	for(int i = n; i > pos; i--){
		a[i] = a[i -1];
		
	}
	a[pos] = val;
	n++;
	
	return n;
}

int fixArr (int a[], int n, int val, int pos){
	for(int i = 0; i < n; i++){
		a[pos] = val;
	}
	return n;
}

int delArr (int a[], int n, int pos){
	for(int i = pos; i < n; i++){
		a[i] = a[i + 1];
	}
	n--;
	return n;
}

void softByArr(int a[], int n, int tang){
	int key, i, j;
	for(i = 1; i < n ;i++){
		key = a[i];
		j = i - 1;
		if(tang){
			while (j >= 0 && a[j] > key){
			    a[j + 1] = a[j];
			    j--;
		    }
		    a[j + 1] = key;
		}else{
			while (j >= 0 && a[j] < key){
			    a[j + 1] = a[j];
			    j--;
		    }
		    a[j + 1] = key;
		}
		
	}
	if(tang){
		printf("da xep tang\n");
	}else{
		printf("da xep giam\n");
	}
}

int searchArr(int a[], int n, int val, int nhiPhan){
	if(nhiPhan){
		int star = 0, end = n - 1;
		
		while(star <= end){
			int mid = (star + end) / 2;
			if(a[mid]== val){
				printf("so %d duoc tim thay o vi tri %d \n", val, mid);
				return 1;
			}
			if(a[mid] > val){
				end = mid - 1;
			}else{
				star = mid + 1;
			}
		}
		printf("ko tim thay %d\n", val);
		return 0;
		
		
	}else{
		int i;
	    for(i = 0; i < n; i++){
		    if(a[i] == val){
		    	printf("so %d duoc tim thay o vi tri %d \n", val, i);
			   return 1;
		    }
	    }
	    printf("ko tim thay %d\n", val);
	    return 0;
    }
    
}



