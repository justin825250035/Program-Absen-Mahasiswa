#include <stdio.h>

int main() {
    int i, jml;
    char daftar[10][30];

    printf("Mau absen berapa mahasiswa hari ini? ");
    scanf("%d", &jml);

    for(i = 0; i < jml; i++) {
        printf("Nama Mahasiswa ke-%d: ", i+1);
        scanf("%s", daftar[i]);
    }
    printf("\n--- DAFTAR HADIR HARI INI ---\n");
    for(i = 0; i < jml; i++) {
        printf("%d. [HADIR] %s\n", i+1, daftar[i]);
    }
    return 0;
}