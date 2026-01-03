#include <stdio.h>
#include <stdlib.h>

int main()
{
    char ulangi;

    // ===== DATA MENU =====
    char menu_dingin[10][30] = {
        "ES KOPI SUSU","ES KOPI GULA AREN","ES TEH TARIK",
        "ES TEH LEMON","ES TEH LECCY","ES TEH",
        "ES TEH JUMBO","ES LEMON SQUASH",
        "ES LECCY SQUASH","ES MATCHA"
    };
    int harga_dingin[10] = {
        13000,15000,10000,10000,12000,
        5000,7000,13000,13000,15000
    };

    char menu_hangat[10][30] = {
        "KOPI HITAM","KOPI SUSU","KOPI JAHE",
        "TEH HANGAT","JERUK HANGAT","LEMON HANGAT",
        "SUSU JAHE","WEDANG JAHE",
        "WEDANG UWUH","WEDANG TELANG"
    };
    int harga_hangat[10] = {
        6000,7000,10000,5000,6000,
        10000,12000,8000,10000,10000
    };

    char menu_makanan[5][30] = {
        "ROTI BAKAR","KEBAB MINI",
        "CIRENG ISI USUS","CIRENG ISI AYAM",
        "MIX PLATTER"
    };
    int harga_makanan[5] = {
        15000,15000,12000,12000,15000
    };

    // ===== PENYIMPANAN PESANAN =====
    int kategori[100];   // 1=dingin, 2=hangat, 3=makanan
    int index_menu[100]; // index menu
    int jumlah = 0;
    int total = 0;

    do
    {
        int menu, jenis, pilih;

        printf("\n============================================\n");
        printf("   SELAMAT DATANG DI KEDAI CANDA TAWA\n");
        printf("============================================\n");

        do {
            printf("1. MINUMAN\n");
            printf("2. MAKANAN\n");
            printf("Pilih menu (1/2): ");
            scanf("%d", &menu);
        } while (menu != 1 && menu != 2);

        if (menu == 1)
        {
            do {
                printf("\n1. MINUMAN DINGIN\n");
                printf("2. MINUMAN HANGAT\n");
                printf("Pilih (1/2): ");
                scanf("%d", &jenis);
            } while (jenis != 1 && jenis != 2);

            if (jenis == 1)
            {
                printf("\n--- MENU MINUMAN DINGIN ---\n");
                for (int i = 0; i < 10; i++)
                    printf("%d. %s - Rp %d\n", i+1, menu_dingin[i], harga_dingin[i]);

                printf("Pilih menu: ");
                scanf("%d", &pilih);

                if (pilih >= 1 && pilih <= 10)
                {
                    kategori[jumlah] = 1;
                    index_menu[jumlah] = pilih - 1;
                    total += harga_dingin[pilih-1];
                    jumlah++;
                }
            }
            else
            {
                printf("\n--- MENU MINUMAN HANGAT ---\n");
                for (int i = 0; i < 10; i++)
                    printf("%d. %s - Rp %d\n", i+1, menu_hangat[i], harga_hangat[i]);

                printf("Pilih menu: ");
                scanf("%d", &pilih);

                if (pilih >= 1 && pilih <= 10)
                {
                    kategori[jumlah] = 2;
                    index_menu[jumlah] = pilih - 1;
                    total += harga_hangat[pilih-1];
                    jumlah++;
                }
            }
        }
        else
        {
            printf("\n--- MENU MAKANAN ---\n");
            for (int i = 0; i < 5; i++)
                printf("%d. %s - Rp %d\n", i+1, menu_makanan[i], harga_makanan[i]);

            printf("Pilih menu: ");
            scanf("%d", &pilih);

            if (pilih >= 1 && pilih <= 5)
            {
                kategori[jumlah] = 3;
                index_menu[jumlah] = pilih - 1;
                total += harga_makanan[pilih-1];
                jumlah++;
            }
        }

        printf("\nIngin memesan lagi? (Y/T): ");
        scanf(" %c", &ulangi);

    } while (ulangi == 'Y' || ulangi == 'y');

    // ===== STRUK =====
    printf("\n============================================\n");
    printf("              STRUK PEMESANAN\n");
    printf("============================================\n");

    for (int i = 0; i < jumlah; i++)
    {
        if (kategori[i] == 1)
            printf("%d. %s - Rp %d\n", i+1,
                   menu_dingin[index_menu[i]],
                   harga_dingin[index_menu[i]]);
        else if (kategori[i] == 2)
            printf("%d. %s - Rp %d\n", i+1,
                   menu_hangat[index_menu[i]],
                   harga_hangat[index_menu[i]]);
        else
            printf("%d. %s - Rp %d\n", i+1,
                   menu_makanan[index_menu[i]],
                   harga_makanan[index_menu[i]]);
    }

    printf("--------------------------------------------\n");
    printf("TOTAL BAYAR : Rp %d\n", total);
    printf("============================================\n");
    printf("TERIMA KASIH");

    return 0;
}
