
#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 100

// ==============================
// 1. 圖書資料結構
// ==============================
typedef struct {
    int id;
    char name[50];
    char author[50];
    int available;
} Book;

// 使用 Array 儲存圖書
Book books[MAX_BOOKS];
int bookCount = 0;

// ==============================
// 2. 輸入整數
// ==============================
int readInt() {
    char input[100];
    int number;

    fgets(input, sizeof(input), stdin);

    if (sscanf(input, "%d", &number) != 1) {
        return -1;
    }

    return number;
}

// ==============================
// 3. 新增圖書
// ==============================
void addBook() {
    if (bookCount >= MAX_BOOKS) {
        printf("圖書資料已滿！\n");
        return;
    }

    int id;

    printf("\n請輸入圖書編號：");
    id = readInt();

    if (id < 0) {
        printf("編號輸入錯誤！\n");
        return;
    }

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {
            printf("此編號已存在！\n");
            return;
        }
    }

    books[bookCount].id = id;

    printf("請輸入書名：");
    fgets(books[bookCount].name, 50, stdin);
    books[bookCount].name[
        strcspn(books[bookCount].name, "\n")
    ] = '\0';

    printf("請輸入作者：");
    fgets(books[bookCount].author, 50, stdin);
    books[bookCount].author[
        strcspn(books[bookCount].author, "\n")
    ] = '\0';

    books[bookCount].available = 1;

    bookCount++;

    printf("\n圖書新增成功！\n");
}

// ==============================
// 4. 查詢圖書
// ==============================
void searchBook() {
    int id;
    int found = 0;

    printf("\n請輸入要查詢的圖書編號：");
    id = readInt();

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {
            printf("\n找到圖書！\n");
            printf("編號：%d\n", books[i].id);
            printf("書名：%s\n", books[i].name);
            printf("作者：%s\n", books[i].author);
            printf("狀態：%s\n",
                books[i].available ? "可借閱" : "已借出");

            found = 1;
            break;
        }
    }

    if (!found) {
        printf("找不到這本書！\n");
    }
}

// ==============================
// 5. 顯示所有圖書
// ==============================
void showBooks() {
    printf("\n========== 圖書清單 ==========\n");

    if (bookCount == 0) {
        printf("目前沒有圖書資料。\n");
        return;
    }

    for (int i = 0; i < bookCount; i++) {
        printf("\n編號：%d\n", books[i].id);
        printf("書名：%s\n", books[i].name);
        printf("作者：%s\n", books[i].author);
        printf("狀態：%s\n",
            books[i].available ? "可借閱" : "已借出");
    }
}

// ==============================
// 6. 主選單
// ==============================
void menu() {
    printf("\n================================\n");
    printf("       智慧圖書館管理系統\n");
    printf("================================\n");
    printf("1. 新增圖書\n");
    printf("2. 查詢圖書\n");
    printf("3. 顯示所有圖書\n");
    printf("4. 借閱圖書\n");
    printf("5. 歸還圖書\n");
    printf("6. 預約排隊\n");
    printf("7. 查看借閱紀錄\n");
    printf("8. 查看操作紀錄\n");
    printf("9. 復原上一步操作\n");
    printf("0. 離開系統\n");
    printf("================================\n");
    printf("請輸入功能選項：");
}

// ==============================
// 7. 主程式
// ==============================
int main() {
    int choice;

    do {
        menu();
        choice = readInt();

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                searchBook();
                break;

            case 3:
                showBooks();
                break;

            case 4:
                printf("借閱功能尚未完成。\n");
                break;

            case 5:
                printf("歸還功能尚未完成。\n");
                break;

            case 6:
                printf("預約功能尚未完成。\n");
                break;

            case 7:
                printf("借閱紀錄功能尚未完成。\n");
                break;

            case 8:
                printf("操作紀錄功能尚未完成。\n");
                break;

            case 9:
                printf("復原功能尚未完成。\n");
                break;

            case 0:
                printf("感謝使用智慧圖書館管理系統！\n");
                break;

            default:
                printf("輸入錯誤，請重新選擇！\n");
        }

    } while (choice != 0);

    return 0;
}

