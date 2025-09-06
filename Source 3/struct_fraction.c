#include<stdio.h>
#include<math.h>

struct phan_so {
	int tu_so;
	int mau_so;
};
void nhap_phan_so (struct phan_so *ps);
void in_phan_so (struct phan_so ps);
void rut_gon(struct phan_so *ps);
struct phan_so cong_phan_so(struct phan_so ps1, struct phan_so ps2);
struct phan_so tru_phan_so(struct phan_so ps1, struct phan_so ps2);
struct phan_so nhan_phan_so(struct phan_so ps1, struct phan_so ps2);
struct phan_so chia_phan_so(struct phan_so ps1, struct phan_so ps2);

int main() {
	struct phan_so ps1,ps2;
	printf("Phan so thu nhat la: ");
	nhap_phan_so(&ps1);
	rut_gon(&ps1);
	printf("\nPhan so thu hai la: ");
	nhap_phan_so(&ps2);
	rut_gon(&ps2);
	
	printf("\n----------------------\n");
	printf("Tong hai phan so la: ");
	cong_phan_so(ps1,ps2);
	in_phan_so(cong_phan_so(ps1,ps2));
	printf("Hieu hai phan so la: ");
	tru_phan_so(ps1,ps2);
	in_phan_so(tru_phan_so(ps1,ps2));
	printf("Tich hai phan so la: ");
	nhan_phan_so(ps1,ps2);
	in_phan_so(nhan_phan_so(ps1,ps2));
	printf("Thuong hai phan so la: ");
	chia_phan_so(ps1,ps2);
	in_phan_so(chia_phan_so(ps1,ps2));
	return 0;
}

void nhap_phan_so (struct phan_so *ps) {
	printf("\nNhap vao tu so: ");
	scanf("%d", &ps->tu_so);
	do {
		printf("\nNhap vao mau so: ");
	    scanf("%d", &ps->mau_so);
	    if(ps->mau_so == 0 ) {
	    	printf("Mau so can khac 0, vui long nhap lai !\n");
		}
	} while(ps->mau_so == 0);
	
}
void in_phan_so (struct phan_so ps) {
	if(ps.mau_so<0) {
		ps.mau_so*=-1;
		ps.tu_so*=-1;
	}
	if(ps.mau_so==1) {
		printf("%d\n", ps.tu_so);
	} else printf("%d/%d\n", ps.tu_so,ps.mau_so);
	
}
void rut_gon(struct phan_so *ps) {
	int check = 1;
	int a = ps->tu_so;
	int b = ps->mau_so;
	a=abs(a);
	b=abs(b);
	while(a!=b) {
		if(a>b) {
			a-=b;
		} else b-=a;
	}
	ps->tu_so/=a;
	ps->mau_so/=a;
}
struct phan_so cong_phan_so(struct phan_so ps1, struct phan_so ps2) {
	struct phan_so ket_qua;
	ket_qua.tu_so=ps1.mau_so*ps2.tu_so+ps2.mau_so*ps1.tu_so;
	ket_qua.mau_so=ps1.mau_so*ps2.mau_so;
	rut_gon(&ket_qua);
	return ket_qua;
}
struct phan_so tru_phan_so(struct phan_so ps1, struct phan_so ps2) {
	struct phan_so ket_qua;
	ket_qua.tu_so=ps2.mau_so*ps1.tu_so - ps1.mau_so*ps2.tu_so;
	ket_qua.mau_so=ps1.mau_so*ps2.mau_so;
	rut_gon(&ket_qua);
	return ket_qua;
}
struct phan_so nhan_phan_so(struct phan_so ps1, struct phan_so ps2) {
	struct phan_so ket_qua;
	ket_qua.tu_so=ps1.tu_so*ps2.tu_so;
	ket_qua.mau_so=ps1.mau_so*ps2.mau_so;
	rut_gon(&ket_qua);
	return ket_qua;
}
struct phan_so chia_phan_so(struct phan_so ps1, struct phan_so ps2) {
	struct phan_so ket_qua;
	ket_qua.tu_so=ps1.tu_so*ps2.mau_so;
	ket_qua.mau_so=ps1.mau_so*ps2.tu_so;
	rut_gon(&ket_qua);
	return ket_qua;
}
