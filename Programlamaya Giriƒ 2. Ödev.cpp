/******************************************************************************************************************************************************************************
*                                                                       SAKARYA ÜNİVERSİTESİ
*                                                            BİLGİSAYAR VE BİLİŞİM BİLİMLERİ FAKÜLTESİ
*                                                                    BİLGİSAYAR MÜHENDİSLİĞİ BÖLÜMÜ
*                                                                       PROGRAMLAMAYA GİRİŞ DERSİ
*
*
*ÖDEV NUMARASI:2
*ÖĞRENCİ ADI:SEMİH ÖZTÜRK
*ÖĞRENCİ NUMARASI:G221210003
*DERS GRUBU:B
*******************************************************************************************************************************************************************************/
#include <iostream>//Temel fonksiyon ve işlemler için
#include <locale.h>//Diller kütüphanesi
#include <cmath>//Matematiksel işlemler için matematik kütüphanesi


using namespace std;

double uzunluk1;
double uzunluk2;
double aci1;
double aci2;

class KarmasikSayilar {
    //sayının gerçek ve imajiner kısımları için public şekilde değişken tanımladık
      public:
         float gercek;
         float imajiner;

         //Toplama işlemi metodu
         void toplama(KarmasikSayilar birincisi, KarmasikSayilar ikincisi) {

             //gerçek ve imajiner kısımları ayrı ayrı toplayıp değişkene aktardık
             double gercek = birincisi.gercek + ikincisi.gercek;
             double imajiner = birincisi.imajiner + ikincisi.imajiner;

             KarmasikSayilar yenikarmasik = KarmasikSayilar(gercek, imajiner);

             //gerçek kısım ve imajiner kısım 0'dan farklıysa bu blok çalışır
             if (yenikarmasik.gercek != 0 && yenikarmasik.imajiner != 0)
                    cout << "Toplama işleminin sonucu= " << yenikarmasik.gercek << " + (" << yenikarmasik.imajiner << ")i" << endl;

             //gerçek kısım 0'dan farklı imajiner kısım 0 ise bu blok çalışır
             else if (yenikarmasik.gercek != 0 && yenikarmasik.imajiner == 0)
                    cout << "Toplama işleminin sonucu= " << yenikarmasik.gercek << endl;

             //gerçek kısım 0'a eşit ve imajiner kısım 0'dan farklıysa bu blok çalışır
             else if (yenikarmasik.gercek == 0 && yenikarmasik.imajiner != 0)
                    cout << "Toplama işleminin sonucu= " << yenikarmasik.imajiner << "i" << endl;

             //imajiner kısım ve gerçek kısım 0'a eşit ise bu blok çalışır
             else if(yenikarmasik.gercek == 0 && yenikarmasik.imajiner == 0)
                    cout << "Toplama işleminin sonucu= 0" << endl;


             system("pause");
             system("cls");


         }
         //çıkarma işlemi metodu
         void cikarma(KarmasikSayilar birincisi, KarmasikSayilar ikincisi) {

             //gerçek ve imajiner kısımları ayrı ayrı çıkarıp değişkene aktardık
             double gerecek = birincisi.gercek - ikincisi.gercek;
             double imajiner = birincisi.imajiner - ikincisi.imajiner;

             KarmasikSayilar yenikarmasik = KarmasikSayilar(gercek, imajiner);

             //gerçek kısım ve imajiner kısım 0'dan farklıysa bu blok çalışır
             if (yenikarmasik.gercek != 0 && yenikarmasik.imajiner != 0)
                 cout << "Çıkarma işleminin sonucu= " << yenikarmasik.gercek << " + (" << yenikarmasik.imajiner << ")i" << endl;

             //gerçek kısım 0'dan farklı imajiner kısım 0 ise bu blok çalışır
             else if (yenikarmasik.gercek != 0 && yenikarmasik.imajiner == 0)
                 cout << "Çıkarma işleminin sonucu= " << yenikarmasik.gercek << endl;

             //gerçek kısım 0'a eşit ve imajiner kısım 0'dan farklıysa bu blok çalışır
             else if (yenikarmasik.gercek == 0 && yenikarmasik.imajiner != 0)
                 cout << "Çıkarma işleminin sonucu= " << yenikarmasik.imajiner << "i" << endl;

             //imajiner kısım ve gerçek kısım 0'a eşit ise bu blok çalışır
             else if (yenikarmasik.gercek == 0 && yenikarmasik.imajiner == 0)
                 cout << "Çıkarma işleminin sonucu= 0" << endl;


             system("pause");
             system("cls");


         }
         //çarpma işlemi metodu
         void carpma(KarmasikSayilar birincisi, KarmasikSayilar ikincisi) {

             //formüle göre işlemleri yerleştirdik
             double gercek = birincisi.gercek * ikincisi.gercek - birincisi.imajiner * ikincisi.imajiner;
             double imajiner = birincisi.gercek * ikincisi.imajiner + birincisi.imajiner * ikincisi.gercek;


             KarmasikSayilar yenikarmasik = KarmasikSayilar(gercek, imajiner);

             //gerçek kısım ve imajiner kısım 0'dan farklıysa bu blok çalışır
             if (yenikarmasik.gercek != 0 && yenikarmasik.imajiner != 0)
                 cout << "Çarpma işleminin sonucu= " << yenikarmasik.gercek << " + (" << yenikarmasik.imajiner << ")i" << endl;


             //gerçek kısım 0'dan farklı imajiner kısım 0 ise bu blok çalışır
             else if (yenikarmasik.gercek != 0 && yenikarmasik.imajiner == 0)
                 cout << "Çarpma işleminin sonucu= " << yenikarmasik.gercek << endl;

             //gerçek kısım 0'a eşit ve imajiner kısım 0'dan farklıysa bu blok çalışır
             else if (yenikarmasik.gercek == 0 && yenikarmasik.imajiner != 0)
                 cout << "Çarpma işleminin sonucu= " << yenikarmasik.imajiner << "i" << endl;

             //imajiner kısım ve gerçek kısım 0'a eşit ise bu blok çalışır
             else if (yenikarmasik.gercek == 0 && yenikarmasik.imajiner == 0)
                 cout << "Çarpma işleminin sonucu= 0" << endl;


             system("pause");
             system("cls");

         }
         //bölme işlemi metodu
         void bolme(KarmasikSayilar birincisi, KarmasikSayilar ikincisi) {

             //formüle göre işlemleri yerleştirdik
             double gercek = (birincisi.gercek * ikincisi.gercek + birincisi.imajiner * ikincisi.imajiner) / (ikincisi.gercek * ikincisi.gercek + ikincisi.imajiner * ikincisi.imajiner);
             double imajiner = (birincisi.imajiner * ikincisi.gercek - birincisi.gercek * ikincisi.imajiner) / (ikincisi.gercek * ikincisi.gercek + ikincisi.imajiner * ikincisi.imajiner);


             KarmasikSayilar yenikarmasik = KarmasikSayilar(gercek, imajiner);

             //gerçek kısım ve imajiner kısım 0'dan farklıysa bu blok çalışır
             if (yenikarmasik.gercek != 0 && yenikarmasik.imajiner != 0)
                 cout << "Bölme işleminin sonucu= " << yenikarmasik.gercek << " + (" << yenikarmasik.imajiner << ")i" << endl;

             //gerçek kısım 0'dan farklı imajiner kısım 0 ise bu blok çalışır
             else if (yenikarmasik.gercek != 0 && yenikarmasik.imajiner == 0)
                 cout << "Bölme işleminin sonucu= " << yenikarmasik.gercek << endl;

             //gerçek kısım 0'a eşit ve imajiner kısım 0'dan farklıysa bu blok çalışır
             else if (yenikarmasik.gercek == 0 && yenikarmasik.imajiner != 0)
                 cout << "Bölme işleminin sonucu= " << yenikarmasik.imajiner << "i" << endl;

             //imajiner kısım ve gerçek kısım 0'a eşit ise bu blok çalışır
             else if (yenikarmasik.gercek == 0 && yenikarmasik.imajiner == 0)
                 cout << "Bölme işleminin sonucu= 0" << endl;


             system("pause");
             system("cls");


         }
         //kutupsal gösterim metodumuz
         void kutupsalgosterim(KarmasikSayilar birincisi, KarmasikSayilar ikincisi) {

             //uzunluk değişkenlerini pisagor kurallarına göre bulduk
            uzunluk1= sqrt(birincisi.gercek*birincisi.gercek+birincisi.imajiner*birincisi.imajiner);
            uzunluk2= sqrt(ikincisi.gercek * ikincisi.gercek + ikincisi.imajiner * ikincisi.imajiner);

            //açıların tersine göre karşı bölü hipotenüs yaparak açının değerine ulaştık
            aci1 = asin(birincisi.imajiner /uzunluk1 );
            aci2 = asin(ikincisi.imajiner /uzunluk2 );
          
            cout << "Sayıların bilgileri(uzunluk,açı):" << endl;
            //açının değerini 57.295791433133264917914229473464 ile çarparak doğru sonuca ulaştık
            cout << "Birinci sayının kutupsal gösterimi= (" << uzunluk1 << "," << aci1* 57.295791433133264917914229473464 << ")" << endl;//tekniksel
            system("pause");
            system("cls");
            cout << "İkinci sayının kutupsal gösterimi= (" << uzunluk2 << "," << aci2* 57.295791433133264917914229473464 << ")" << endl;
            system("pause");
            system("cls");
       
//112
         }
         //bulduğumuz yeni gerçek ve imajinerleri classın içine aktardık
         KarmasikSayilar(double gercek, double imajiner) {
             this->gercek = gercek;
             this->imajiner = imajiner;

         }
};
//main fonksiyonu
int main() {
    //değikenleri tanımladık
    double gercek1;
    double imajiner1;
    double gercek2;
    double imajiner2;
    int menusecenek;
    char eh;
    int islem;
    int secenek;
    
    //Türkçe karakter kullanımı için
    setlocale(LC_ALL, "Turkish");

    cout << "Karmaşık sayı hesaplayıcıya hoşgeldiniz..." << endl;
    system("pause");
    system("cls");

    //kullanıcıdan sayıların değerlerini istedik
    cout << "Birinci sayının gerçek kısımını girin." << endl;
    cin >> gercek1;
    system("cls");

    cout << "Birinci sayının imajiner kısımını girin." << endl;
    cin >> imajiner1;
    system("cls");

    cout << "ikinci sayının gerçek kısımını girin." << endl;
    cin >> gercek2;
    system("cls");

    cout << "ikinci sayının imajiner kısımını girin." << endl;
    cin >> imajiner2;
    system("cls");

    cout << "Girdiğiniz sayılar= " << gercek1 << "+(" << imajiner1 << "i)" << " ve " << gercek2 << "+(" << imajiner2 << "i)" << endl;

    //sayıların nesnelerini oluşturduk
    KarmasikSayilar birincisayi = KarmasikSayilar(gercek1, imajiner1);
    KarmasikSayilar ikincisayi = KarmasikSayilar(gercek2, imajiner2);

    system("pause");
    system("cls");

    //menü döngüsü
    do{
      system("cls");
      cout << "YAPMAK İSTEDİĞİNİZ İŞLEMİ MENÜDEN SEÇİN(1,2,3,4,5,6,7,8,9)" << endl << endl;
    cout << "1-)Toplama" << endl;
    cout << "2-)Çıkarma" << endl;
    cout << "3-)Çarpma" << endl;
    cout << "4-)Bölme" << endl;
    cout << "5-)2 sayının kutupsal gösterimi" << endl;
    cout << "6-)+= operatörü kullanımı" << endl;
    cout << "7-)-= operatörü kullanımı" << endl;
    cout << "8-)*= operatörü kullanımı" << endl;
    cout << "9-)/= operatörü kullanımı" << endl;

    cin >> menusecenek;
    system("cls");
    //menü switch case yapısı
    switch (menusecenek) {
    case 1:
        //toplama metodu çağrıldı
        birincisayi.toplama(birincisayi, ikincisayi);
        break;
    case 2:
        //çıkarma metodu çağrıldı
        birincisayi.cikarma(birincisayi, ikincisayi);
        break;
    case 3:
        //çarpma metodu çağrıldı
        birincisayi.carpma(birincisayi, ikincisayi);
        break;
    case 4:
        //bölme metodu çağrıldı
        birincisayi.bolme(birincisayi, ikincisayi);
        break;
    case 5:
        //kutupsal gösterim metodu çağrıldı
        birincisayi.kutupsalgosterim(birincisayi, ikincisayi);
        break;
    case 6:
        //+= operatörü kullanımı
        cout << "Gerçek kısımlarla işlem yapmak için 1'e imajiner kısımlarla işlem yapmak için 2'ye basın" << endl;
        cin >> secenek;
        
        system("cls");


        //hangi kısımla işlem yapacağı seçilen switch case yapısı
        switch (secenek) {
        case 1:
            cout << "Sayının gerçek kısmına kaç eklemek istediğinizi girin." << endl;
            cin >> islem;        
            system("cls");
            birincisayi.gercek += islem;
            ikincisayi.gercek += islem;
            cout << "Oluşan yeni sayılar= " << endl;
            cout << birincisayi.gercek << " + (" << birincisayi.imajiner << "i)" << endl;
            cout << ikincisayi.gercek << " + (" << ikincisayi.imajiner << "i)" << endl;
            break;
        case 2:
            cout << "Sayının imajiner kısmına kaç eklemek istediğinizi girin." << endl;
            cin >> islem;
           
            system("cls");
            birincisayi.imajiner += islem;
            ikincisayi.imajiner += islem;
            cout << "Oluşan yeni sayılar= " << endl;
            cout << birincisayi.gercek << " + (" << birincisayi.imajiner << "i)" << endl;
            cout << ikincisayi.gercek << " + (" << ikincisayi.imajiner << "i)" << endl;
            break;
        default:
            cout << "Geçersiz seçenek..!" << endl;
            system("pause");
            system("cls");
        }
        break;


        //-= operatörü kullanımı
    case 7:
        cout << "Gerçek kısımlarla işlem yapmak için 1'e imajiner kısımlarla işlem yapmak için 2'ye basın" << endl;
        cin >> secenek;
        
        system("cls");
        switch (secenek) {
        case 1:
            cout << "Sayının gerçek kısmından kaç çıkarmak istediğinizi girin." << endl;
            cin >> islem;
            birincisayi.gercek -= islem;
            ikincisayi.gercek -= islem;
            cout << "Oluşan yeni sayılar= " << endl;
            cout << birincisayi.gercek << " + (" << birincisayi.imajiner << "i)" << endl;
            cout << ikincisayi.gercek << " + (" << ikincisayi.imajiner << "i)" << endl;
            break;
        case 2:
            cout << "Sayının imajiner kısmından kaç çıkarmak istediğinizi girin." << endl;
            cin >> islem;
            system("cls");
            birincisayi.imajiner -= islem;
            ikincisayi.imajiner -= islem;
            cout << "Oluşan yeni sayılar= " << endl;
            cout << birincisayi.gercek << " + (" << birincisayi.imajiner << "i)" << endl;
            cout << ikincisayi.gercek << " + (" << ikincisayi.imajiner << "i)" << endl;
            break;
        default:
            cout << "Geçersiz seçenek..!" << endl;
            system("pause");
            system("cls");
        }
        break;


        //-= operatörü kullanımı
    case 8:

        cout << "Gerçek kısımlarla işlem yapmak için 1'e imajiner kısımlarla işlem yapmak için 2'ye basın" << endl;
        cin >> secenek;
        
        system("cls");
        switch (secenek) {
        case 1:
            cout << "Sayının gerçek kısmını kaçla çarpmak istediğinizi girin." << endl;
            cin >> islem;
            system("cls");
            birincisayi.gercek *= islem;
            ikincisayi.gercek *= islem;
            cout << "Oluşan yeni sayılar= " << endl;
            cout << birincisayi.gercek << " + (" << birincisayi.imajiner << "i)" << endl;
            cout << ikincisayi.gercek << " + (" << ikincisayi.imajiner << "i)" << endl;
            break;
        case 2:
            cout << "Sayının imajiner kısmını kaç çarpmak istediğinizi girin." << endl;
            cin >> islem;
            system("cls");
            birincisayi.imajiner *= islem;
            ikincisayi.imajiner *= islem;
            cout << "Oluşan yeni sayılar= " << endl;
            cout << birincisayi.gercek << " + (" << birincisayi.imajiner << "i)" << endl;
            cout << ikincisayi.gercek << " + (" << ikincisayi.imajiner << "i)" << endl;
            break;
        default:
            cout << "Geçersiz seçenek..!" << endl;
            system("pause");
            system("cls");
        }
        break;


        //-= operatörü kullanımı
    case 9:
        cout << "Gerçek kısımlarla işlem yapmak için 1'e imajiner kısımlarla işlem yapmak için 2'ye basın" << endl;
        cin >> secenek;
        
        system("cls");
        switch (secenek) {
        case 1:
            cout << "Sayının gerçek kısmını kaça bölmek istediğinizi girin." << endl;
            cin >> islem;
            system("cls");
            birincisayi.gercek /= islem;
            ikincisayi.gercek /= islem;
            cout << "Oluşan yeni sayılar= " << endl;
            cout << birincisayi.gercek << " + (" << birincisayi.imajiner << "i)" << endl;
            cout << ikincisayi.gercek << " + (" << ikincisayi.imajiner << "i)" << endl;
            break;
        case 2:
            cout << "Sayının imajiner kısmını kaça bölmek istediğinizi girin." << endl;
            cin >> islem;
            system("cls");
            birincisayi.imajiner /= islem;
            ikincisayi.imajiner /= islem;
            cout << "Oluşan yeni sayılar= " << endl;
            cout << birincisayi.gercek << " + (" << birincisayi.imajiner << "i)" << endl;
            cout << ikincisayi.gercek << " + (" << ikincisayi.imajiner << "i)" << endl;
            break;
            //kullanıcı girmemesi gereken bir sayı girerse çalışacak olan kod bloğu
        default:
            cout << "Geçersiz seçenek..!" << endl;
            system("pause");
            system("cls");
        }
        break;




    //kullanıcı girmemesi gereken bir sayı girerse çalışacak olan kod bloğu
    default:
        cout << "Hatalı seçim yaptınız" << endl;
        system("pause");
        system("cls");

    }//kullanıcı menüde istediği kadar seçim yapabilsin diye yapılan do while döngüsü
         do {
             
        cout << "Aynı sayılarla başka işlem yapmak ister misiniz?(e,h)" << endl;
        cout << "(Yeni sayılarla işlem yapmak için programı yeniden başlatınız)" << endl;
        cin >> eh;
        system("cls");
         } while (!(eh == 'e' || eh == 'h'));



    } while (eh != 'h');


    return 0;
}