#include<stdio.h>
#include<string.h> 
#define MAX 100
typedef struct{
	char room[5];
	int type;
	double price;
	int status;
}Room;

int themPhong(Room addRoom[], int roomCount){
	char id[5];
	int exist=-1;
	
	printf("Nhap ID:");
	scanf("%s",&id);
	
	for(int i=0; i<roomCount; i++){
		if(strcmp(addRoom[i].room, id)==0){
			exist=i; 
			break;
		}
	}
	if(exist !=-1){
		printf("Phong da ton tai!\n");
		return roomCount;
	}
	strcpy(addRoom[roomCount].room, id);
	do{
			printf("Nhap kieu phong (1:Phong don, 2:Phong doi):");
			scanf("%d",&addRoom[roomCount].type);
			if(addRoom[roomCount].type!=1 && addRoom[roomCount].type!=2){
				printf("Phong khong hop le!\n");
			}
			}while(addRoom[roomCount].type!=1 && addRoom[roomCount].type!=2);
		
			
			printf("Nhap gia phong:");
			scanf("%lf",&addRoom[roomCount].price);
			getchar();
			
			addRoom[roomCount].status=0;
			printf("Phong da duoc cap nhap!\n");
			return roomCount+1;
}

void capNhap(Room addRoom[], int roomCount){
	char update[5];
	int flag=-1;
	
	printf("Nhap ID phong muon cap nhap:");
	scanf("%s",&update);
	getchar();
	for(int i=0; i<roomCount; i++){
		if(strcmp(update, addRoom[i].room)==0){
			flag =i;
			break;
		}
	}
	if(flag==-1){
		printf("Phong da ton tai hoac chua ton tai\n");
	}else{
		do{
				printf("Nhap loai phong moi(1:Phong don, 2:Phong doi):");
				scanf("%d",&addRoom[flag].type);
				if(addRoom[flag].type!=1 && addRoom[flag].type!=2){
				printf("Phong khong hop le!\n");
			}
				}while(addRoom[flag].type!=1 && addRoom[flag].type!=2);
				printf("Nhap gia phong moi:");
				scanf("%lf",&addRoom[flag].price);
				printf("Phong da duoc cap nhap!\n");
			}
	}


int main(){
	Room addRoom[MAX];
	int choose;
	int roomCount=0;
	
	while(1){
	printf("======================HE THONG CHUC NANG======================\n");
	printf("F01. Them phong moi\n");
	printf("F02. Cap nhat phong\n");
	printf("F03. Bao tri phong\n");
	printf("F04. Hien thi danh sach\n");
	printf("F05. Tim kiem\n");
	printf("F06. Sap xep danh sach phong\n");
	printf("F07. Check-in (giao dich)\n");
	printf("F08. Lich su thue\n");
	printf("F09.Thoat he thong\n");
	printf("================================================================\n");
	
	printf("Moi nhap lua chon:");
	scanf("%d",&choose);
	switch(choose){
		case 1:{
			roomCount = themPhong(addRoom, roomCount);
			break;
		}
		case 2:{
			capNhap(addRoom, roomCount);
			break;
		}
	}
}
}


