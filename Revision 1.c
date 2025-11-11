#include <stdio.h>
#include <ctype.h>
#include <math.h>
#include <string.h>


// Bài 1: N chẵn -> 1, lẻ -> 0
int bai1(int n) {
    return (n % 2 == 0) ? 1 : 0;
}

// Bài 2: N chia hết cho 3 và 5 -> 1, ngược lại 0
int bai2(int n) {
    return (n % 3 == 0 && n % 5 == 0) ? 1 : 0;
}

// Bài 3: N >= 30 và chia hết ít nhất một trong {2,3,5} -> 1, ngược lại 0
int bai3(int n) {
    return (n >= 30 && (n % 2 == 0 || n % 3 == 0 || n % 5 == 0)) ? 1 : 0;
}

// Bài 4: N không thuộc đoạn [10, 20] -> 1, thuộc -> 0
int bai4(int n) {
    return (n < 10 || n > 20) ? 1 : 0;
}

// Bài 5: Năm nhuận -> "YES", ngược lại "NO"
const char* bai5(int year) {
    int leap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
    return leap ? "YES" : "NO";
}

// Bài 6: 3 cạnh tam giác. Nếu đều in 1, cân 2, vuông 3, thường 4
int bai6(int a, int b, int c) {
    if (a == b && b == c) return 1;
    if (a == b || b == c || a == c) return 2;

    int x=a, y=b, z=c;
    if (x > z) { int t=x; x=z; z=t; }
    if (y > z) { int t=y; y=z; z=t; }
    return (x*x + y*y == z*z) ? 3 : 4;
}

// Bài 7: Kiểm tra chữ in hoa / thường
const char* bai7(char ch) {
    if (ch >= 'A' && ch <= 'Z') return "UPPER";
    if (ch >= 'a' && ch <= 'z') return "LOWER";
    return "Error";
}

// Bài 8: Chuyển đổi hoa ↔ thường
const char* bai8(char ch) {
    static char out[2];
    if (ch >= 'A' && ch <= 'Z') out[0] = ch + 32;
    else if (ch >= 'a' && ch <= 'z') out[0] = ch - 32;
    else return "Error";
    out[1] = '\0';
    return out;
}

// Bài 9: Ký tự thường → in hoa, còn lại → "Error"
const char* bai9(char ch) {
    static char out[2];
    if (ch >= 'a' && ch <= 'z') {
        out[0] = ch - 32;
        out[1] = '\0';
        return out;
    }
    return "Error";
}





int main(void) {
    printf("%d\n", bai1(4));               
    printf("%d\n", bai2(15));            
    printf("%d\n", bai3(45));             
    printf("%d\n", bai4(12));               
    printf("%s\n", bai5(2024));             
    printf("%d\n", bai6(3,4,5));           
    printf("%s\n", bai7('G'));             
    printf("%s\n", bai8('a'));            
    printf("%s\n", bai9('b'));            
    return 0;
}
