#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX_SIZE 100

int array[MAX_SIZE];
int current_size = 0;

void show_menu();
void create_initial_array();
void display_array();
void insert_element_at_position();
void delete_element_at_position();
void update_element_at_position();

void show_menu() {
    printf("\n+------------------------------------------------+\n");
    printf("|          CHUONG TRÌNH QU?N LÝ DANH SÁCH S? NGUYÊN |\n");
    printf("+--------------------------MENU--------------------------+\n");
    printf("| 1. Kh?i t?o m?ng ban d?u                               |\n");
    printf("| 2. Hi?n th? danh sách ph?n t?                          |\n");
    printf("| 3. Chèn thêm 1 s? vào v? trí nh?p vào                  |\n");
    printf("| 4. Xóa theo v? trí                                     |\n");
    printf("| 5. C?p nh?t giá tr? theo v? trí                        |\n");
    printf("| 6. Thoát chuong trình                                  |\n");
    printf("+------------------------------------------------+\n");
}

void create_initial_array() {
    printf("\n---#1#---\n");
    int n;
    printf("Nh?p s? lu?ng ph?n t? c?n kh?i t?o (t?i da %d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_SIZE) {
        printf("<<<L?i: S? lu?ng ph?n t? không h?p l?.>>>\n");
        while(getchar() != '\n'); 
        return;
    }

    current_size = n;
    for (int i = 0; i < current_size; i++) {
        printf("Ph?n t? %d: ", i + 1);
        int value;
        if (scanf("%d", &value) != 1) {
            printf("<<<L?i: Giá tr? không h?p l?.>>>\n");
            while(getchar() != '\n');
            current_size = i;
            return;
        }
        array[i] = value;
    }
    printf("<<<Nh?p thành công %d ph?n t? vào m?ng>>>\n", current_size);
    printf("----------\n");
}

void display_array() {
    printf("\n---#2#---\n");
    printf("---DANH SÁCH CÁC PH?N T? TRONG M?NG---\n");
    if (current_size == 0) {
        printf("<<<M?ng r?ng.>>>\n");
        printf("----------\n");
        return;
    }

    printf("[");
    for (int i = 0; i < current_size; i++) {
        printf("%d", array[i]);
        if (i < current_size - 1) {
            printf(" ");
        }
    }
    printf("]\n");
    printf("----------\n");
}

void insert_element_at_position() {
    printf("\n---#3#---\n");
    if (current_size >= MAX_SIZE) {
        printf("<<<L?i: M?ng dã d?y, không th? chèn thêm.>>>\n");
        printf("----------\n");
        return;
    }

    int pos, value;
    printf("Nh?p v? trí c?n chèn (Index t? 1 d?n %d): ", current_size + 1);
    if (scanf("%d", &pos) != 1) {
        printf("<<<L?i: V? trí không h?p l?.>>>\n");
        while(getchar() != '\n'); 
        return;
    }

    int index = pos - 1;

    if (index < 0 || index > current_size) {
        printf("<<<L?i: V? trí chèn không h?p l?. (Ph?i n?m trong kho?ng 1 d?n %d)>>>\n", current_size + 1);
        printf("----------\n");
        return;
    }

    printf("Nh?p giá tr? c?n chèn: ");
    if (scanf("%d", &value) != 1) {
        printf("<<<L?i: Giá tr? không h?p l?.>>>\n");
        while(getchar() != '\n');
        return;
    }
    
    for (int i = current_size; i > index; i--) {
        array[i] = array[i - 1];
    }
    
    array[index] = value;
    current_size++;

    printf("<<<Thêm thành công s? %d vào v? trí index %d (v? trí %d)>>>\n", value, index, pos);
    printf("----------\n");
}

void delete_element_at_position() {
    printf("\n---#4#---\n");
    if (current_size == 0) {
        printf("<<<L?i: M?ng r?ng, không th? xóa.>>>\n");
        printf("----------\n");
        return;
    }

    int pos;
    printf("Nh?p v? trí c?n xóa (Index t? 1 d?n %d): ", current_size);
    if (scanf("%d", &pos) != 1) {
        printf("<<<L?i: V? trí không h?p l?.>>>\n");
        while(getchar() != '\n'); 
        return;
    }
    
    int index = pos - 1;

    if (index < 0 || index >= current_size) {
        printf("<<<L?i: V? trí xóa không h?p l?. (Ph?i n?m trong kho?ng 1 d?n %d)>>>\n", current_size);
        printf("----------\n");
        return;
    }

    char confirm;
    printf("B?n có ch?c ch?n mu?n xóa ph?n t? này không(Y/N)? ");
    while(getchar() != '\n'); 
    if (scanf("%c", &confirm) != 1 || (confirm != 'Y' && confirm != 'y')) {
        printf("<<<H?y b? thao tác xóa.>>>\n");
        printf("----------\n");
        return;
    }

    for (int i = index; i < current_size - 1; i++) {
        array[i] = array[i + 1];
    }

    current_size--;

    printf("<<<Ðã xóa thành công ph?n t? t?i v? trí %d!!!>>>\n", pos);
    printf("----------\n");
}

void update_element_at_position() {
    printf("\n---#5#---\n");
    if (current_size == 0) {
        printf("<<<L?i: M?ng r?ng, không th? c?p nh?t.>>>\n");
        printf("----------\n");
        return;
    }

    int pos, new_value;
    printf("Nh?p v? trí ph?n t? c?n c?p nh?t (Index t? 1 d?n %d): ", current_size);
    if (scanf("%d", &pos) != 1) {
        printf("<
