----------/*Tugas Besar Algoritma dan Pemrograman
Sistem Analisis Minat Jurusan Kuliah Berbasis Tes Psikologi (MBTI versi sederhana + rekomendasi jurusan)
Muhammad Ilham Ansori 2501320*/

#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define MAX_PENDAFTAR 20


typedef struct{
    char nama[500];
    char namasekolah[500];
    char mbti[500];
    int usia;
}user;

void rekomendasijurusan(char mbti[], char jurusan[]){
    if(strcmp(mbti,"ISTJ")==0)
        strcpy(jurusan,"Akuntansi, Hukum, Manajemen, Teknik Sipil");
    else if(strcmp(mbti,"ISFJ")==0)
        strcpy(jurusan,"Keperawatan, Kebidanan, Pendidikan, Psikologi");
    else if(strcmp(mbti,"INFJ")==0)
        strcpy(jurusan,"Psikologi, HI, Sastra, Pendidikan, DKV");
    else if(strcmp(mbti,"INTJ")==0)
        strcpy(jurusan,"TI, SI, Data Science, Elektro, Matematika");
    else if(strcmp(mbti,"ISTP")==0)
        strcpy(jurusan,"Teknik Mesin, Robotika, Elektro, Ilkom");
    else if(strcmp(mbti,"ISFP")==0)
        strcpy(jurusan,"DKV, Desain Produk, Musik, Fotografi");
    else if(strcmp(mbti,"INFP")==0)
        strcpy(jurusan,"Psikologi, Sastra, Ilkom, Pendidikan");
    else if(strcmp(mbti,"INTP")==0)
        strcpy(jurusan,"Ilkom, AI, TI, Fisika, Kimia");
    else if(strcmp(mbti,"ESTP")==0)
        strcpy(jurusan,"Manajemen, Marketing, Pariwisata");
    else if(strcmp(mbti,"ESFP")==0)
        strcpy(jurusan,"Ilkom, Broadcasting, DKV");
    else if(strcmp(mbti,"ENFP")==0)
        strcpy(jurusan,"Ilkom, Psikologi, DKV, HI");
    else if(strcmp(mbti,"ENTP")==0)
        strcpy(jurusan,"TI, Entrepreneur, Ilkom");
    else if(strcmp(mbti,"ESTJ")==0)
        strcpy(jurusan,"Manajemen, Hukum, Administrasi");
    else if(strcmp(mbti,"ESFJ")==0)
        strcpy(jurusan,"Keperawatan, Pendidikan, Farmasi");
    else if(strcmp(mbti,"ENFJ")==0)
        strcpy(jurusan,"Psikologi, MSDM, Pendidikan");
    else if(strcmp(mbti,"ENTJ")==0)
        strcpy(jurusan,"Manajemen, Industri, Hukum");
    else
        strcpy(jurusan,"-");
}
	
int tesjurusan(user arr[],int index){
    int E=0,I=0; // Extrovert vs Introvert 
    int S=0,N=0; // Sensing vs Intuition 
    int T=0,F=0; // Thinking vs Feeling 
    int J=0,P=0; // Judging vs Perceiving

    int jawaban;
	char jurusan[500]; 
	
	
    printf("\n===============================================\n");
    printf("|                 Tes Jurusan                 |\n");
    printf("===============================================\n");

    printf("Masukan Nama Anda: ");
    scanf(" %[^\n]",arr[index].nama);
    printf("Masukkan Usia Anda: ");
    scanf("%d",&arr[index].usia);
    if(arr[index].usia<17){
    	printf("Batas Umur pendaftar adalah (17-19) tahun\n");
    	return 0;
	}else{
    printf("Masukkan Nama Sekolah: ");
    scanf(" %[^\n]",arr[index].namasekolah);

    printf("\n\n");

    // 3pertanyaan  menentukan E\I
    printf("1. Saat berada di kelompok baru, Anda cenderung:\n");
    printf("   [1]Langsung bicara dan bergabung\n");
	printf("   [2]Mengamati dulu dan menunggu waktu yang tepat\nJawab(1/2): ");
    scanf("%d",&jawaban);
    while(jawaban!=1 && jawaban!=2){
        printf("Input salah! Jawab 1 atau 2: ");
        scanf("%d",&jawaban);
    }
    if(jawaban==1){
        E++;
    }else{
        I++;
    }
    printf("\n2. Anda merasa energik setelah:\n");
    printf("   [1]Berinteraksi dengan banyak orang\n");
	printf("   [2]Menghabiskan waktu sendiri\nJawab(1/2): ");
    scanf("%d",&jawaban);
    while(jawaban!=1 && jawaban!=2){
        printf("Input salah! Jawab 1 atau 2: ");
        scanf("%d",&jawaban);
    }
    if(jawaban==1){
        E++; 
    }else{
        I++;
    }
    printf("\n3. Dalam diskusi kelompok, Anda biasanya:\n");
    printf("   [1]Mengutarakan ide secara lisan\n");
	printf("   [2]Lebih nyaman menulis atau berpikir dulu\nJawab(1/2): ");
    scanf("%d",&jawaban);
    while(jawaban!=1 && jawaban!=2){
        printf("Input salah! Jawab 1 atau 2: ");
        scanf("%d",&jawaban);
    }
    if(jawaban==1){
        E++; 
    }else{
        I++;
    }

    //3pertanyaan menentukan S\N
    printf("\n4. Saat mempelajari topik baru, Anda lebih suka:\n");
    printf("   [1]Fakta dan contoh nyata\n");
	printf("   [2]Konsep dan teori umum\nJawab (1/2): ");
    scanf("%d",&jawaban);
    while(jawaban!=1 && jawaban!=2){
        printf("Input salah! Jawab 1 atau 2: ");
        scanf("%d",&jawaban);
    }
    if(jawaban==1){
        S++; 
    }else{
        N++;
    }
    printf("\n5. Anda belajar lebih baik dengan:\n");
    printf("   [1]Praktik dan latihan\n");
	printf("   [2]Memahami pola dan kemungkinan\nJawab (1/2): ");
    scanf("%d",&jawaban);
    while(jawaban!=1 && jawaban!=2){
        printf("Input salah! Jawab 1 atau 2: ");
        scanf("%d",&jawaban);
    }
    if(jawaban==1){
        S++; 
    }else{
        N++;
    }
    printf("\n6. Saat memecahkan masalah, Anda cenderung:\n");
    printf("   [1]Mengandalkan pengalaman sebelumnya\n");
	printf("   [2]Mencari cara baru dan inovatif\nJawab (1/2): ");
    scanf("%d",&jawaban);
    while(jawaban!=1 && jawaban!=2){
        printf("Input salah! Jawab 1 atau 2: ");
        scanf("%d",&jawaban);
    }
    if(jawaban==1){
        S++; 
    }else{
        N++;
    }

    // 3pertanyaan menentukan T\F
    printf("\n7. Anda membuat keputusan lebih mengandalkan:\n");
    printf("   [1]Logika dan analisis\n");
	printf("   [2]Nilai pribadi dan perasaan\nJawab (1/2): ");
    scanf("%d",&jawaban);
    while(jawaban!=1 && jawaban!=2){
        printf("Input salah! Jawab 1 atau 2: ");
        scanf("%d",&jawaban);
    }
    if(jawaban==1){
        T++; 
    }else{
        F++;
    }
    printf("\n8. Dalam konflik, Anda cenderung:\n");
    printf("   [1]Fokus pada kebenaran objektif\n");
	printf("   [2]Memperhatikan perasaan orang lain\nJawab (1/2): ");
    scanf("%d",&jawaban);
    while(jawaban!=1 && jawaban!=2){
        printf("Input salah! Jawab 1 atau 2: ");
        scanf("%d",&jawaban);
    }
    if(jawaban==1){
        T++; 
    }else{
        F++;
    }
    printf("\n9. Ketika memberikan umpan balik, Anda lebih suka:\n");
    printf("   [1]Jelas dan langsung\n");
	printf("   [2]Lembut dan mempertimbangkan perasaan\nJawab (1/2): ");
    scanf("%d",&jawaban);
    while(jawaban!=1 && jawaban!=2){
        printf("Input salah! Jawab 1 atau 2: ");
        scanf("%d",&jawaban);
    }
    if(jawaban==1){
        T++; 
    }else{
        F++;
    }

    // 3pertanyaan J\P
    printf("\n10. Anda lebih nyaman dengan:\n");
    printf("    [1]Jadwal dan rencana\n");
	printf("    [2]Fleksibilitas dan spontanitas\nJawab (1/2): ");
    scanf("%d",&jawaban);
    while(jawaban!=1 && jawaban!=2){
        printf("Input salah! Jawab 1 atau 2: ");
        scanf("%d",&jawaban);
    }
    if(jawaban==1){
        J++; 
    }else{
        P++;
    }
    printf("\n11. Saat bekerja tugas, Anda:\n");
    printf("    [1]Menyelesaikan sesuai jadwal\n");
	printf("    [2]Menunggu inspirasi dan mengubah rencana\nJawab (1/2): ");
    scanf("%d",&jawaban);
    while(jawaban!=1 && jawaban!=2){
        printf("Input salah! Jawab 1 atau 2: ");
        scanf("%d",&jawaban);
    }
    if(jawaban==1){
        J++; 
    }else{
        P++;
    }
    printf("\n12. Anda lebih suka:\n");
    printf("    [1]Menyusun daftar tugas dan \n");
	printf("    [2]Menyesuaikan saat situasi berubah\nJawab (1/2): ");
    scanf("%d",&jawaban);
    while(jawaban!=1 && jawaban!=2){
        printf("Input salah! Jawab 1 atau 2: ");
        scanf("%d",&jawaban);
    }
    if(jawaban==1){
        J++; 
    }else{
        P++;
    }

    char mbti[5];

    if(E>I){
        mbti[0]='E';
    } else{
        mbti[0]='I';
    }

    if(S>N){
        mbti[1]='S';
    } else{
        mbti[1]='N';
    }

    if(T>F){
        mbti[2]='T';
    } else{
        mbti[2]='F';
    }

    if(J>P){
        mbti[3]='J';
    } else{
        mbti[3]='P';
    }

	mbti[4]='\0';
	
    strcpy(arr[index].mbti, mbti);
    
	printf("\n\nNama	           : %s\n",arr[index].nama);
	printf("Usia	           : %d\n",arr[index].usia);
    printf("Asal Sekolah	   : %s\n",arr[index].namasekolah);
    printf("Hasil Tes MBTI	   : %s\n",arr[index].mbti);
    rekomendasijurusan(arr[index].mbti,jurusan);
    printf("Rekomendasi Jurusan: %s\n",jurusan);
    return 1;
	}
}

void carinama(user arr[],int jumlahpendaftar){
    char jurusan[500];
	if(jumlahpendaftar==0){
        printf("Belum Ada data");
        return;
    }
    char cari[500];
    printf("Masukkan nama yang ingin dicari: ");
    scanf(" %[^\n]", cari);

    for(int i=0;i<jumlahpendaftar;i++){
        if(strcmp(arr[i].nama, cari)==0){
            printf("\n--- Data Ditemukan ---\n");
            printf("Nama          : %s\n", arr[i].nama);
            printf("Asal Sekolah  : %s\n", arr[i].namasekolah);
            printf("MBTI          : %s\n", arr[i].mbti);
            printf("Pendaftar     : Ke-%d\n",i+1);
            rekomendasijurusan(arr[i].mbti,jurusan);
			printf("Rekomendasi Jurusan: %s\n",jurusan);
            return;
        }
    }
    printf("Nama tidak ditemukan!\n");
}

void swap(user *a,user *b){
	user temp=*a;
	*a=*b;
	*b=temp;
}

void sortumur(user arr[],int jumlahpendaftar){
	for(int i=0;i<jumlahpendaftar-1;i++){
		for(int j=i+1;j<jumlahpendaftar;j++){
			if(arr[i].usia>arr[j].usia){
			swap(&arr[i],&arr[j]);	
			}
		}
	}
}
 
void lihatsemua(user arr[],int jumlahpendaftar){
    if(jumlahpendaftar==0){
        printf("Belum ada data pendaftar!\n");
        return;
    }

    int pilih;

    printf("\n===== LIHAT SEMUA DATA =====\n");
    printf("1. Berdasarkan umur (muda -> tua)\n");
    printf("2. Berdasarkan urutan pendaftar (data asli)\n");
    printf("3. Kembali ke menu utama\n");
    printf("\nPilih: ");
    scanf("%d", &pilih);

    if(pilih==3){
        printf("Kembali ke menu utama...\n");
        return; 
    }

    user backup[MAX_PENDAFTAR];
    for(int i=0;i<jumlahpendaftar;i++){
        backup[i]=arr[i];
    }

    if(pilih==1){
        sortumur(arr,jumlahpendaftar);
    }
    else if(pilih!=2){
        printf("Pilihan tidak valid!\n");
        return;
    }

    printf("\n======================================================================================================\n");
    printf("| No  | Nama                 | Asal Sekolah         | Umur | MBTI | Rekomendasi Jurusan               |\n");
    printf("======================================================================================================\n");

    for(int i=0;i<jumlahpendaftar;i++){
    	char jurusan[100];
    	rekomendasijurusan(arr[i].mbti,jurusan);
        printf("| %-3d | %-20s | %-20s | %-4d | %-4s | %-35s |\n",
               i+1,arr[i].nama,arr[i].namasekolah,arr[i].usia,arr[i].mbti,jurusan);
        printf("---------------------------------------------------------------------------------------------------\n");
    }

    for(int i=0;i<jumlahpendaftar;i++){
        arr[i]=backup[i];
    }
}


void editdata(user arr[],int jumlahpendaftar){
    if(jumlahpendaftar==0){
        printf("Belum ada data pendaftar!\n");
        return;
    }

    char cari[500];
    printf("Masukkan nama yang ingin diedit: ");
    scanf(" %[^\n]",cari);

    for(int i=0;i<jumlahpendaftar;i++){
        if(strcmp(arr[i].nama,cari)==0){
            printf("\nData ditemukan!\n");
            printf("Nama lama   : %s\n",arr[i].nama);
            printf("Sekolah lama: %s\n",arr[i].namasekolah);
            printf("Umur lama   : %d\n",arr[i].usia);

            printf("\nMasukkan Nama Baru   : ");
            scanf(" %[^\n]",arr[i].nama);
           
            while(1){
   			printf("Masukkan Umur (17-19): ");
    		scanf("%d", &arr[i].usia);
    		if(arr[i].usia >= 17){
        		break;
    		} else {
        	printf("Umur tidak valid! Masukkan ulang.\n");
    		}
			}
            printf("Masukkan Sekolah Baru: ");
            scanf(" %[^\n]",arr[i].namasekolah);

            printf("\nData berhasil diperbarui!\n");
            return;
        }
    }

    printf("Nama tidak ditemukan!\n");
}


int loginadmin(){

    char user[50],pass[50];

    printf("===== LOGIN ADMIN =====\n");
    printf("Username : ");
    scanf(" %[^\n]", user);
    printf("Password : ");
    scanf(" %[^\n]", pass);

    if(strcmp(user,"admin")==0 && strcmp(pass,"123")==0){
        return 1;
    } else {
        return 0;
    }
}


void hapusdata(user arr[],int *jumlahpendaftar){
    if(*jumlahpendaftar==0){
        printf("Belum ada data pendaftar!\n");
        return;
    }

    char cari[500];
    printf("Masukkan nama yang ingin dihapus: ");
    scanf(" %[^\n]",cari);

    for(int i=0;i<*jumlahpendaftar;i++){
        if(strcmp(arr[i].nama,cari)==0){
            printf("\nData ditemukan!\n");
            printf("Nama   : %s\n", arr[i].nama);
            printf("Sekolah: %s\n", arr[i].namasekolah);
            printf("Umur   : %d\n", arr[i].usia);
            printf("MBTI   : %s\n", arr[i].mbti);

            char yakin;
            printf("\nYakin ingin menghapus? (y/n): ");
            scanf(" %c", &yakin);

            if(yakin=='y'||yakin=='Y'){
                for(int j=i;j<*jumlahpendaftar-1;j++){
                    arr[j]=arr[j+1];
                }
                (*jumlahpendaftar)--;
                printf("Data berhasil dihapus!\n");
            } else {
                printf("Penghapusan dibatalkan.\n");
            }
            return;
        }
    }

    printf("Nama tidak ditemukan!\n");
}

int main (){
    int pilihan;
    user data[MAX_PENDAFTAR];
    int jumlahpendaftar=0;
    
	 while(1){
		do{
		system("cls");
    printf("+-------------------------------\\--/------------------------------------+\n");
    printf("+--------------------------------\\/-------------------------------------+\n");
    printf("|      Sistem Analisis Minat Jurusan Kuliah Berbasis Tes Psikologi      |\n");
    printf("+--------------------------------++-------------------------------------+\n");
    printf("|                                ||                                     |\n");
    printf("|      1. Tes Jurusan            ||        2. Cari Nama                 |\n");
    printf("|                                ||                                     |\n");
    printf("+--------------------------------++-------------------------------------+\n");
    printf("|                                ||                                     |\n");
    printf("| 3. Lihat Semua Data Pendaftar  ||        4. Login Admin               |\n");
    printf("|                                ||                                     |\n");
    printf("+--------------------------------/\\-------------------------------------+\n");
    printf("+-------------------------------/--\\------------------------------------+\n");
    
		printf("Masukkan Pilihan: ");
    	scanf("%d",&pilihan);  
    	
    	
    	if(pilihan<1 || pilihan>4){
    		printf("Pilihan Tidak Ada!! Pilih(1-4)\n");
    		system("pause");
		}
		}while(pilihan<1 || pilihan>4);
    switch(pilihan){
        case 1:
    	if(jumlahpendaftar >= MAX_PENDAFTAR){
        	printf("Pendaftar sudah mencapai batas maksimum (%d orang)!\n", MAX_PENDAFTAR);
        	system("pause");
    	} else {
        	if(tesjurusan(data, jumlahpendaftar)){
        		jumlahpendaftar++;
			}
        	system("pause");
    	}
    	system("cls");
    	break;

        case 2:
        	carinama(data,jumlahpendaftar);
        	system("pause");
            system("cls");
            break;
    	case 3:
    		lihatsemua(data,jumlahpendaftar);
    		system("pause");
    		system("cls");
            break;  
        case 4:
        	if(jumlahpendaftar == 0){
       			printf("Belum ada data pendaftar!\n");
        		system("pause");
        		system("cls");
       			break;
    		}
    		if(loginadmin()){
        		int pilihadmin;
        		do{
            		system("cls");
            		printf("===== MENU ADMIN =====\n");
          	  		printf("1. Edit Data\n");
        	    	printf("2. Hapus Data\n");
       		    	printf("3. Kembali ke Menu Utama\n");
        	    	printf("Pilih: ");
        	    	scanf("%d", &pilihadmin);

        		    if(pilihadmin==1){
            		    editdata(data,jumlahpendaftar);
            		    system("pause");
            		}
           			else if(pilihadmin==2){
                		hapusdata(data,&jumlahpendaftar);
                		system("pause");
            		}
        		}while(pilihadmin!=3);

    		} else {
        		printf("Login gagal!\n");
        		system("pause");
    		}
    		system("cls");
        	break;
        } 
	}
}
