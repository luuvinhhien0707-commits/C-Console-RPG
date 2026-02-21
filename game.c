#include <stdio.h>
int maxhpnv=100;
int hpnv=100;
int hpq=150;
int atknv=50;
int atkq=50;
int heal=50;
int coin=0;
int wave=1;
int choose1,choose2,choose3=1;
//
void combat (){
    while (hpnv>0&&hpq>0){
            printf ("\nOo:%dHP\nQuaiVat:%dHP\n",hpnv,hpq);
            printf("1.TanCong\n2.HoiMau\n");
            scanf ("%d",&choose1);
            switch (choose1){
                case 1:
                    hpq=hpq-atknv;
                    hpnv=hpnv-atkq;
                    break;
                case 2:
                    hpnv=hpnv+heal;
                    if (hpnv>=maxhpnv){
                    hpnv=maxhpnv;
                    }hpnv=hpnv-(atkq/2);
                    printf ("%d-%d=%d",hpnv,atkq,-(hpnv-atkq));
                    break;
            }
        }
    }
//
void monster(){
    printf ("\n===WAVE %d===\n",wave);
    hpq=150+(wave-1)*100;
    atkq=50+(wave-1)*10;
    wave=wave+1;
} void upgradewin(){
    if (hpq<=0&&hpnv>0){
                coin=coin+3;
            while (coin>0){
            printf ("\nXu:%d\nNangCap:\n1.TanCong\n2.Heal\n3.MaxHP\n",coin);
            scanf ("%d",&choose2);
                switch (choose2){
                    case 1:
                        atknv=atknv+50;
                        coin=coin-1;
                        break;
                    case 2:
                        heal=heal+50;
                        coin=coin-1;
                        break;
                    case 3:
                        maxhpnv=maxhpnv+50;
                        coin=coin-1;
                        break;
                }
            }
        }
//
} void upgradelose(){
    if (hpq>0&&hpnv<=0){
                coin=coin+1;
            while (coin>0){
            printf ("\nXu:%d\nNangCap:\n1.TanCong\n2.Heal\n3.MaxHP\n",coin);
            scanf ("%d",&choose2);
                switch (choose2){
                    case 1:
                        atknv=atknv+50;
                        coin=coin-1;
                        break;
                    case 2:
                        heal=heal+50;
                        coin=coin-1;
                        break;
                    case 3:
                        maxhpnv=maxhpnv+50;
                        coin=coin-1;
                        break;
                }
            }
        }
//
    } void ask(){
        printf ("DanhTiep?\n1.Ok\n2.Ko\n");
        scanf ("%d",&choose3);
        switch (choose3){
            case 1:
                hpnv=maxhpnv;
                printf ("\nOo\nMaxHP:%d\nTanCong:%d\nHeal:%d\n\n",maxhpnv,atknv,heal);
                printf ("\nmonster\nMaxHP:%d\nTanCong:%d\n\n",hpq,atkq);
                break;
            case 2:
                printf("ByeBye");
        }
    }
int main() {
    while (choose3==1){
       monster();
       combat(); 
        if (hpnv>0&&hpq<=0){
            upgradewin();
        }else if (hpnv<=0&&hpq>0){
            upgradelose();
        }ask();
    }
    return 0;
}