#include <stdio.h>
#include <stdlib.h>

struct Books{
    int BookID;
    char BookTitle[50];
} ComputerBook;

void DisplayData(struct Books CBook);

int main() {

    printf("Enter Book ID :");
    scanf("%d", &ComputerBook.BookID);

    printf("Enter Book Title :");
    scanf("%s", ComputerBook.BookTitle);

    DisplayData(ComputerBook);

    return 0;
}

void DisplayData(struct Books CBook){

    printf("Book ID : %d \n", CBook.BookID);
    printf("Book Title : %s \n", CBook.BookTitle);

}

/*
Void DisplayData(struct Books CBook) คือ
ฟังก์ชันสำหรับแสดงข้อมูลหนังสือที่รับมาจาก main()

พารามิเตอร์ที่รับเข้ามา
CBook เป็นตัวแปรชนิด struct Books
ใช้เก็บข้อมูล BookID และ BookTitle ที่ถูกส่งมาจากตัวแปร ComputerBook
*/