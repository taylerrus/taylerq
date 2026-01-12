#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>

// Прототипы функций для всех заданий
void task1(); void task2(); void task3(); void task4(); void task5();
void task6(); void task7(); void task8(); void task9(); void task10();
void task11(); void task12(); void task13(); void task14(); void task15();
void task16(); void task17(); void task18(); void task19(); void task20();
void task21(); void task22(); void task23(); void task24(); void task25();
void task26(); void task27(); void task28(); void task29(); void task30();
void task31(); void task32(); void task33(); void task34(); void task35();
void task36(); void task37(); void task38(); void task39(); void task40();
void task41(); void task42(); void task43(); void task44();
void showAllTasks();

int main() {
    int choice;
    
    do {
        printf("\n=== Меню заданий по программированию ===\n");
        printf("Введите номер задания (1-44) или 99 для списка заданий, 0 для выхода: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: task1(); break;
            case 2: task2(); break;
            case 3: task3(); break;
            case 4: task4(); break;
            case 5: task5(); break;
            case 6: task6(); break;
            case 7: task7(); break;
            case 8: task8(); break;
            case 9: task9(); break;
            case 10: task10(); break;
            case 11: task11(); break;
            case 12: task12(); break;
            case 13: task13(); break;
            case 14: task14(); break;
            case 15: task15(); break;
            case 16: task16(); break;
            case 17: task17(); break;
            case 18: task18(); break;
            case 19: task19(); break;
            case 20: task20(); break;
            case 21: task21(); break;
            case 22: task22(); break;
            case 23: task23(); break;
            case 24: task24(); break;
            case 25: task25(); break;
            case 26: task26(); break;
            case 27: task27(); break;
            case 28: task28(); break;
            case 29: task29(); break;
            case 30: task30(); break;
            case 31: task31(); break;
            case 32: task32(); break;
            case 33: task33(); break;
            case 34: task34(); break;
            case 35: task35(); break;
            case 36: task36(); break;
            case 37: task37(); break;
            case 38: task38(); break;
            case 39: task39(); break;
            case 40: task40(); break;
            case 41: task41(); break;
            case 42: task42(); break;
            case 43: task43(); break;
            case 44: task44(); break;
            case 99: showAllTasks(); break;
            case 0: printf("Выход.\n"); break;
            default: printf("Неверный выбор.\n");
        }
    } while(choice != 0);
    
    return 0;
}

// 1. Упорядочивание трех переменных
void task1() {
    printf("// Задание 1: Упорядочивание трех переменных\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b, c, temp;\n");
    printf("    printf(\"Введите три числа: \");\n");
    printf("    scanf(\"%%d %%d %%d\", &a, &b, &c);\n\n");
    printf("    if (a > b) { temp = a; a = b; b = temp; }\n");
    printf("    if (a > c) { temp = a; a = c; c = temp; }\n");
    printf("    if (b > c) { temp = b; b = c; c = temp; }\n\n");
    printf("    printf(\"Отсортировано: %%d %%d %%d\\n\", a, b, c);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 2. Максимальное из четырех чисел
void task2() {
    printf("// Задание 2: Максимальное из четырех чисел\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b, c, d, max;\n");
    printf("    printf(\"Введите четыре числа: \");\n");
    printf("    scanf(\"%%d %%d %%d %%d\", &a, &b, &c, &d);\n\n");
    printf("    max = a;\n");
    printf("    if (b > max) max = b;\n");
    printf("    if (c > max) max = c;\n");
    printf("    if (d > max) max = d;\n\n");
    printf("    printf(\"Максимальное: %%d\\n\", max);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 3. Среднее число и разница со средним арифметическим
void task3() {
    printf("// Задание 3: Среднее число и разница со средним арифметическим\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b, c, middle;\n");
    printf("    float avg, diff;\n");
    printf("    printf(\"Введите три числа: \");\n");
    printf("    scanf(\"%%d %%d %%d\", &a, &b, &c);\n\n");
    printf("    // Находим среднее по значению\n");
    printf("    if ((a >= b && a <= c) || (a >= c && a <= b)) middle = a;\n");
    printf("    else if ((b >= a && b <= c) || (b >= c && b <= a)) middle = b;\n");
    printf("    else middle = c;\n\n");
    printf("    avg = (a + b + c) / 3.0;\n");
    printf("    diff = middle - avg;\n");
    printf("    if (diff < 0) diff = -diff;\n\n");
    printf("    printf(\"Среднее число: %%d\\n\", middle);\n");
    printf("    printf(\"Отличается от среднего арифметического на: %%f\\n\", diff);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 4. Минимальное, максимальное и разность
void task4() {
    printf("// Задание 4: Минимальное, максимальное и разность\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b, c, min, max;\n");
    printf("    printf(\"Введите три числа: \");\n");
    printf("    scanf(\"%%d %%d %%d\", &a, &b, &c);\n\n");
    printf("    min = max = a;\n");
    printf("    if (b < min) min = b;\n");
    printf("    if (c < min) min = c;\n");
    printf("    if (b > max) max = b;\n");
    printf("    if (c > max) max = c;\n\n");
    printf("    printf(\"Минимальное: %%d\\n\", min);\n");
    printf("    printf(\"Максимальное: %%d\\n\", max);\n");
    printf("    printf(\"Разность: %%d\\n\", max - min);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 5. Игра "Угадай число за три попытки"
void task5() {
    printf("// Задание 5: Угадай число за три попытки\n");
    printf("#include <stdio.h>\n");
    printf("#include <stdlib.h>\n");
    printf("#include <time.h>\n\n");
    printf("int main() {\n");
    printf("    srand(time(0));\n");
    printf("    int secret = rand() %% 10 + 1;\n");
    printf("    int guess, attempts = 0;\n\n");
    printf("    printf(\"Угадайте число от 1 до 10 за 3 попытки!\\n\");\n\n");
    printf("    while (attempts < 3) {\n");
    printf("        printf(\"Попытка %%d: \", attempts + 1);\n");
    printf("        scanf(\"%%d\", &guess);\n\n");
    printf("        if (guess == secret) {\n");
    printf("            printf(\"Поздравляем! Вы угадали!\\n\");\n");
    printf("            break;\n");
    printf("        }\n\n");
    printf("        attempts++;\n");
    printf("        if (attempts == 1) {\n");
    printf("            if (guess > secret) printf(\"Подсказка: ваше число БОЛЬШЕ загаданного.\\n\");\n");
    printf("            else printf(\"Подсказка: ваше число МЕНЬШЕ загаданного.\\n\");\n");
    printf("        } else if (attempts == 2) {\n");
    printf("            int diff = abs(guess - secret);\n");
    printf("            printf(\"Подсказка: вы ошиблись на %%d.\\n\", diff);\n");
    printf("        }\n");
    printf("    }\n\n");
    printf("    if (attempts == 3) {\n");
    printf("        printf(\"Вы проиграли! Загаданное число: %%d\\n\", secret);\n");
    printf("    }\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 6. Массив в обратном порядке
void task6() {
    printf("// Задание 6: Массив из 20 элементов в обратном порядке\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int arr[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};\n");
    printf("    int reversed[20];\n");
    printf("    int i;\n\n");
    printf("    // Заполнение обратного массива\n");
    printf("    for (i = 0; i < 20; i++) {\n");
    printf("        reversed[i] = arr[19 - i];\n");
    printf("    }\n\n");
    printf("    printf(\"Исходный массив: \");\n");
    printf("    for (i = 0; i < 20; i++) printf(\"%%d \", arr[i]);\n");
    printf("    printf(\"\\n\");\n\n");
    printf("    printf(\"Обратный массив:  \");\n");
    printf("    for (i = 0; i < 20; i++) printf(\"%%d \", reversed[i]);\n");
    printf("    printf(\"\\n\");\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 7. Обмен значений двух переменных
void task7() {
    printf("// Задание 7: Обмен значений двух переменных\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int a = 5, b = 10;\n");
    printf("    printf(\"До обмена: a = %%d, b = %%d\\n\", a, b);\n\n");
    printf("    // С использованием вспомогательной переменной\n");
    printf("    int temp = a;\n");
    printf("    a = b;\n");
    printf("    b = temp;\n");
    printf("    printf(\"После обмена с переменной: a = %%d, b = %%d\\n\", a, b);\n\n");
    printf("    // Без вспомогательной переменной\n");
    printf("    a = a + b;\n");
    printf("    b = a - b;\n");
    printf("    a = a - b;\n");
    printf("    printf(\"После обмена без переменной: a = %%d, b = %%d\\n\", a, b);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 8. Статистика вводимых чисел
void task8() {
    printf("// Задание 8: Статистика чисел до ввода 0\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int num, pos = 0, neg = 0, total = 0;\n");
    printf("    double sum_pos = 0, sum_neg = 0, sum_all = 0;\n\n");
    printf("    printf(\"Вводите числа (0 для завершения):\\n\");\n");
    printf("    while (1) {\n");
    printf("        scanf(\"%%d\", &num);\n");
    printf("        if (num == 0) break;\n\n");
    printf("        total++;\n");
    printf("        sum_all += num;\n\n");
    printf("        if (num > 0) {\n");
    printf("            pos++;\n");
    printf("            sum_pos += num;\n");
    printf("        } else {\n");
    printf("            neg++;\n");
    printf("            sum_neg += num;\n");
    printf("        }\n");
    printf("    }\n\n");
    printf("    printf(\"Количество положительных: %%d\\n\", pos);\n");
    printf("    printf(\"Количество отрицательных: %%d\\n\", neg);\n");
    printf("    if (pos > 0) printf(\"Среднее положительных: %%f\\n\", sum_pos / pos);\n");
    printf("    if (neg > 0) printf(\"Среднее отрицательных: %%f\\n\", sum_neg / neg);\n");
    printf("    if (total > 0) printf(\"Среднее всех чисел: %%f\\n\", sum_all / total);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 9. Натуральные делители числа
void task9() {
    printf("// Задание 9: Натуральные делители числа\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int num, i;\n");
    printf("    printf(\"Введите число: \");\n");
    printf("    scanf(\"%%d\", &num);\n\n");
    printf("    printf(\"Натуральные делители: \");\n");
    printf("    for (i = 1; i <= num; i++) {\n");
    printf("        if (num %% i == 0) {\n");
    printf("            printf(\"%%d \", i);\n");
    printf("        }\n");
    printf("    }\n");
    printf("    printf(\"\\n\");\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 10. Сумма цифр числа
void task10() {
    printf("// Задание 10: Сумма цифр числа\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int num, sum = 0, digit;\n");
    printf("    printf(\"Введите число: \");\n");
    printf("    scanf(\"%%d\", &num);\n\n");
    printf("    // Обрабатываем отрицательные числа\n");
    printf("    if (num < 0) num = -num;\n\n");
    printf("    while (num > 0) {\n");
    printf("        digit = num %% 10;\n");
    printf("        sum += digit;\n");
    printf("        num /= 10;\n");
    printf("    }\n\n");
    printf("    printf(\"Сумма цифр: %%d\\n\", sum);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 11. Числа Фибоначчи
void task11() {
    printf("// Задание 11: Числа Фибоначчи\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int n, i;\n");
    printf("    long long a = 1, b = 1, c;\n\n");
    printf("    printf(\"Введите n: \");\n");
    printf("    scanf(\"%%d\", &n);\n\n");
    printf("    if (n >= 1) printf(\"1: 1\\n\");\n");
    printf("    if (n >= 2) printf(\"2: 1\\n\");\n\n");
    printf("    for (i = 3; i <= n; i++) {\n");
    printf("        c = a + b;\n");
    printf("        printf(\"%%d: %%lld\\n\", i, c);\n");
    printf("        a = b;\n");
    printf("        b = c;\n");
    printf("    }\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 12. Наибольший общий делитель
void task12() {
    printf("// Задание 12: Наибольший общий делитель (НОД)\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b, temp;\n");
    printf("    printf(\"Введите два числа: \");\n");
    printf("    scanf(\"%%d %%d\", &a, &b);\n\n");
    printf("    while (b != 0) {\n");
    printf("        temp = b;\n");
    printf("        b = a %% b;\n");
    printf("        a = temp;\n");
    printf("    }\n\n");
    printf("    printf(\"НОД: %%d\\n\", a);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 13. Среднее арифметическое до превышения суммы
void task13() {
    printf("// Задание 13: Среднее арифметическое до превышения суммы\n");
    printf("#include <stdio.h>\n");
    printf("#define LIMIT 100\n\n");
    printf("int main() {\n");
    printf("    int num, count = 0, sum = 0;\n");
    printf("    printf(\"Вводите числа (сумма не должна превысить %%d):\\n\", LIMIT);\n\n");
    printf("    while (1) {\n");
    printf("        scanf(\"%%d\", &num);\n");
    printf("        if (sum + num > LIMIT) break;\n");
    printf("        sum += num;\n");
    printf("        count++;\n");
    printf("    }\n\n");
    printf("    if (count > 0) {\n");
    printf("        printf(\"Среднее арифметическое: %%f\\n\", (double)sum / count);\n");
    printf("    } else {\n");
    printf("        printf(\"Числа не введены\\n\");\n");
    printf("    }\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 14. Наименьшее общее кратное
void task14() {
    printf("// Задание 14: Наименьшее общее кратное (НОК)\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int a, b, m, n, temp, lcm;\n");
    printf("    printf(\"Введите два числа: \");\n");
    printf("    scanf(\"%%d %%d\", &a, &b);\n\n");
    printf("    m = a; n = b;\n");
    printf("    while (n != 0) {\n");
    printf("        temp = n;\n");
    printf("        n = m %% n;\n");
    printf("        m = temp;\n");
    printf("    }\n");
    printf("    lcm = (a * b) / m;\n");
    printf("    printf(\"НОК: %%d\\n\", lcm);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 15. Проверка симметричности массива
void task15() {
    printf("// Задание 15: Проверка симметричности массива\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int arr[20] = {1,2,3,4,5,6,7,8,9,10,10,9,8,7,6,5,4,3,2,1};\n");
    printf("    int i, symmetric = 1;\n\n");
    printf("    for (i = 0; i < 10; i++) {\n");
    printf("        if (arr[i] != arr[19 - i]) {\n");
    printf("            symmetric = 0;\n");
    printf("            break;\n");
    printf("        }\n");
    printf("    }\n\n");
    printf("    if (symmetric) {\n");
    printf("        printf(\"Массив симметричный\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"Массив не симметричный\\n\");\n");
    printf("    }\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 16. Главная диагональ матрицы
void task16() {
    printf("// Задание 16: Главная диагональ матрицы 5x5\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int matrix[5][5] = {\n");
    printf("        {1,2,3,4,5},\n");
    printf("        {6,7,8,9,10},\n");
    printf("        {11,12,13,14,15},\n");
    printf("        {16,17,18,19,20},\n");
    printf("        {21,22,23,24,25}\n");
    printf("    };\n");
    printf("    int diagonal[5];\n");
    printf("    int i;\n\n");
    printf("    for (i = 0; i < 5; i++) {\n");
    printf("        diagonal[i] = matrix[i][i];\n");
    printf("    }\n\n");
    printf("    printf(\"Главная диагональ: \");\n");
    printf("    for (i = 0; i < 5; i++) {\n");
    printf("        printf(\"%%d \", diagonal[i]);\n");
    printf("    }\n");
    printf("    printf(\"\\n\");\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 17. Количество гласных в строке (указатели)
void task17() {
    printf("// Задание 17: Количество гласных в строке (указатели)\n");
    printf("#include <stdio.h>\n");
    printf("#include <ctype.h>\n\n");
    printf("int main() {\n");
    printf("    char str[] = \"Hello World\";\n");
    printf("    char *p = str;\n");
    printf("    int vowels = 0;\n\n");
    printf("    while (*p) {\n");
    printf("        char ch = tolower(*p);\n");
    printf("        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {\n");
    printf("            vowels++;\n");
    printf("        }\n");
    printf("        p++;\n");
    printf("    }\n\n");
    printf("    printf(\"Количество гласных: %%d\\n\", vowels);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 18. Повторяющиеся элементы в массиве (указатели)
void task18() {
    printf("// Задание 18: Проверка повторяющихся элементов в массиве (указатели)\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int arr[] = {1,2,3,4,5,6,7,8,9,10};\n");
    printf("    int size = sizeof(arr) / sizeof(arr[0]);\n");
    printf("    int *p1, *p2;\n");
    printf("    int hasDuplicate = 0;\n\n");
    printf("    for (p1 = arr; p1 < arr + size; p1++) {\n");
    printf("        for (p2 = p1 + 1; p2 < arr + size; p2++) {\n");
    printf("            if (*p1 == *p2) {\n");
    printf("                hasDuplicate = 1;\n");
    printf("                break;\n");
    printf("            }\n");
    printf("        }\n");
    printf("        if (hasDuplicate) break;\n");
    printf("    }\n\n");
    printf("    if (hasDuplicate) {\n");
    printf("        printf(\"В массиве есть повторяющиеся элементы\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"В массиве нет повторяющихся элементов\\n\");\n");
    printf("    }\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 19. Количество пробелов в строке (указатели)
void task19() {
    printf("// Задание 19: Количество пробелов в строке (указатели)\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    char str[] = \"This is a test string\";\n");
    printf("    char *p = str;\n");
    printf("    int spaces = 0;\n\n");
    printf("    while (*p) {\n");
    printf("        if (*p == ' ') {\n");
    printf("            spaces++;\n");
    printf("        }\n");
    printf("        p++;\n");
    printf("    }\n\n");
    printf("    printf(\"Количество пробелов: %%d\\n\", spaces);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 20. Повторяющиеся символы в строке (указатели)
void task20() {
    printf("// Задание 20: Проверка повторяющихся символов в строке (указатели)\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    char str[] = \"abcdefg\";\n");
    printf("    char *p1, *p2;\n");
    printf("    int hasDuplicate = 0;\n\n");
    printf("    for (p1 = str; *p1; p1++) {\n");
    printf("        for (p2 = p1 + 1; *p2; p2++) {\n");
    printf("            if (*p1 == *p2) {\n");
    printf("                hasDuplicate = 1;\n");
    printf("                break;\n");
    printf("            }\n");
    printf("        }\n");
    printf("        if (hasDuplicate) break;\n");
    printf("    }\n\n");
    printf("    if (hasDuplicate) {\n");
    printf("        printf(\"В строке есть повторяющиеся символы\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"В строке нет повторяющихся символов\\n\");\n");
    printf("    }\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 21. Сравнение строк (указатели)
void task21() {
    printf("// Задание 21: Сравнение строк (указатели)\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    char str1[] = \"hello\";\n");
    printf("    char str2[] = \"world\";\n");
    printf("    char *p1 = str1, *p2 = str2;\n");
    printf("    int equal = 1;\n\n");
    printf("    while (*p1 || *p2) {\n");
    printf("        if (*p1 != *p2) {\n");
    printf("            equal = 0;\n");
    printf("            break;\n");
    printf("        }\n");
    printf("        p1++; p2++;\n");
    printf("    }\n\n");
    printf("    if (equal) {\n");
    printf("        printf(\"Строки равны\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"Строки не равны\\n\");\n");
    printf("    }\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 22. Максимальный и минимальный в массиве (указатели)
void task22() {
    printf("// Задание 22: Максимальный и минимальный в массиве (указатели)\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int arr[] = {5,3,8,1,9,2,7,4,6,0};\n");
    printf("    int size = sizeof(arr) / sizeof(arr[0]);\n");
    printf("    int *p = arr;\n");
    printf("    int max = *p, min = *p;\n\n");
    printf("    for (p = arr; p < arr + size; p++) {\n");
    printf("        if (*p > max) max = *p;\n");
    printf("        if (*p < min) min = *p;\n");
    printf("    }\n\n");
    printf("    printf(\"Максимальный: %%d\\n\", max);\n");
    printf("    printf(\"Минимальный: %%d\\n\", min);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 23. Транспонирование матрицы (функция)
void task23() {
    printf("// Задание 23: Транспонирование матрицы (функция)\n");
    printf("#include <stdio.h>\n\n");
    printf("void transpose(int matrix[][3], int rows, int cols) {\n");
    printf("    int i, j, temp;\n");
    printf("    for (i = 0; i < rows; i++) {\n");
    printf("        for (j = i + 1; j < cols; j++) {\n");
    printf("            temp = matrix[i][j];\n");
    printf("            matrix[i][j] = matrix[j][i];\n");
    printf("            matrix[j][i] = temp;\n");
    printf("        }\n");
    printf("    }\n");
    printf("}\n\n");
    printf("void printMatrix(int matrix[][3], int rows, int cols) {\n");
    printf("    int i, j;\n");
    printf("    for (i = 0; i < rows; i++) {\n");
    printf("        for (j = 0; j < cols; j++) {\n");
    printf("            printf(\"%%d \", matrix[i][j]);\n");
    printf("        }\n");
    printf("        printf(\"\\n\");\n");
    printf("    }\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int matrix[3][3] = {{1,2,3},{4,5,6},{7,8,9}};\n");
    printf("    printf(\"Исходная матрица:\\n\");\n");
    printf("    printMatrix(matrix, 3, 3);\n");
    printf("    transpose(matrix, 3, 3);\n");
    printf("    printf(\"Транспонированная матрица:\\n\");\n");
    printf("    printMatrix(matrix, 3, 3);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 24. Корни квадратного уравнения (функция)
void task24() {
    printf("// Задание 24: Корни квадратного уравнения (функция)\n");
    printf("#include <stdio.h>\n");
    printf("#include <math.h>\n\n");
    printf("void solveQuadratic(double a, double b, double c) {\n");
    printf("    double discriminant = b * b - 4 * a * c;\n");
    printf("    if (discriminant > 0) {\n");
    printf("        double x1 = (-b + sqrt(discriminant)) / (2 * a);\n");
    printf("        double x2 = (-b - sqrt(discriminant)) / (2 * a);\n");
    printf("        printf(\"Два корня: x1 = %%f, x2 = %%f\\n\", x1, x2);\n");
    printf("    } else if (discriminant == 0) {\n");
    printf("        double x = -b / (2 * a);\n");
    printf("        printf(\"Один корень: x = %%f\\n\", x);\n");
    printf("    } else {\n");
    printf("        printf(\"Действительных корней нет\\n\");\n");
    printf("    }\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    double a, b, c;\n");
    printf("    printf(\"Введите коэффициенты a, b, c: \");\n");
    printf("    scanf(\"%%lf %%lf %%lf\", &a, &b, &c);\n");
    printf("    solveQuadratic(a, b, c);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 25. Пара чисел с четной суммой (функция)
void task25() {
    printf("// Задание 25: Пара чисел с четной суммой (функция)\n");
    printf("#include <stdio.h>\n\n");
    printf("int hasEvenPair(int a, int b, int c) {\n");
    printf("    if ((a + b) %% 2 == 0) return 1;\n");
    printf("    if ((a + c) %% 2 == 0) return 1;\n");
    printf("    if ((b + c) %% 2 == 0) return 1;\n");
    printf("    return 0;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int a, b, c;\n");
    printf("    printf(\"Введите три числа: \");\n");
    printf("    scanf(\"%%d %%d %%d\", &a, &b, &c);\n");
    printf("    if (hasEvenPair(a, b, c)) {\n");
    printf("        printf(\"Есть хотя бы одна пара с четной суммой\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"Нет пар с четной суммой\\n\");\n");
    printf("    }\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 26. Удаление элемента массива по индексу (функция)
void task26() {
    printf("// Задание 26: Удаление элемента массива по индексу (функция)\n");
    printf("#include <stdio.h>\n\n");
    printf("void removeElement(int arr[], int *size, int index) {\n");
    printf("    if (index < 0 || index >= *size) {\n");
    printf("        printf(\"Неверный индекс\\n\");\n");
    printf("        return;\n");
    printf("    }\n");
    printf("    for (int i = index; i < *size - 1; i++) {\n");
    printf("        arr[i] = arr[i + 1];\n");
    printf("    }\n");
    printf("    (*size)--;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int arr[] = {1,2,3,4,5,6,7,8,9,10};\n");
    printf("    int size = sizeof(arr) / sizeof(arr[0]);\n");
    printf("    int index;\n\n");
    printf("    printf(\"Исходный массив: \");\n");
    printf("    for (int i = 0; i < size; i++) printf(\"%%d \", arr[i]);\n");
    printf("    printf(\"\\n\");\n\n");
    printf("    printf(\"Введите индекс для удаления: \");\n");
    printf("    scanf(\"%%d\", &index);\n\n");
    printf("    removeElement(arr, &size, index);\n\n");
    printf("    printf(\"Массив после удаления: \");\n");
    printf("    for (int i = 0; i < size; i++) printf(\"%%d \", arr[i]);\n");
    printf("    printf(\"\\n\");\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 27. Определитель матрицы (функция)
void task27() {
    printf("// Задание 27: Определитель матрицы 2x2 (функция)\n");
    printf("#include <stdio.h>\n\n");
    printf("int determinant2x2(int matrix[2][2]) {\n");
    printf("    return matrix[0][0] * matrix[1][1] - matrix[0][1] * matrix[1][0];\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int matrix[2][2] = {{4, 3}, {2, 1}};\n");
    printf("    int det = determinant2x2(matrix);\n");
    printf("    printf(\"Определитель матрицы: %%d\\n\", det);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 28. Пропущенное число в упорядоченном массиве (функция)
void task28() {
    printf("// Задание 28: Пропущенное число в упорядоченном массиве (функция)\n");
    printf("#include <stdio.h>\n\n");
    printf("int findMissing(int arr[], int n) {\n");
    printf("    for (int i = 0; i < n - 1; i++) {\n");
    printf("        if (arr[i + 1] - arr[i] > 1) {\n");
    printf("            return arr[i] + 1;\n");
    printf("        }\n");
    printf("    }\n");
    printf("    return -1; // Если нет пропущенных чисел\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int arr[] = {1,2,3,4,6,7,8};\n");
    printf("    int n = sizeof(arr) / sizeof(arr[0]);\n");
    printf("    int missing = findMissing(arr, n);\n");
    printf("    if (missing != -1) {\n");
    printf("        printf(\"Пропущенное число: %%d\\n\", missing);\n");
    printf("    } else {\n");
    printf("        printf(\"Пропущенных чисел нет\\n\");\n");
    printf("    }\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 29. Проверка степени двойки (функция)
void task29() {
    printf("// Задание 29: Проверка степени двойки (функция)\n");
    printf("#include <stdio.h>\n\n");
    printf("int isPowerOfTwo(int n) {\n");
    printf("    if (n <= 0) return 0;\n");
    printf("    return (n & (n - 1)) == 0;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int num;\n");
    printf("    printf(\"Введите число: \");\n");
    printf("    scanf(\"%%d\", &num);\n");
    printf("    if (isPowerOfTwo(num)) {\n");
    printf("        printf(\"Число является степенью двойки\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"Число не является степенью двойки\\n\");\n");
    printf("    }\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 30. Сумма элементов строки матрицы (функция)
void task30() {
    printf("// Задание 30: Сумма элементов строки матрицы (функция)\n");
    printf("#include <stdio.h>\n\n");
    printf("int rowSum(int matrix[][3], int cols, int row) {\n");
    printf("    int sum = 0;\n");
    printf("    for (int j = 0; j < cols; j++) {\n");
    printf("        sum += matrix[row][j];\n");
    printf("    }\n");
    printf("    return sum;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int matrix[3][3] = {{1,2,3},{4,5,6},{7,8,9}};\n");
    printf("    int row;\n");
    printf("    printf(\"Введите номер строки (0-2): \");\n");
    printf("    scanf(\"%%d\", &row);\n");
    printf("    if (row < 0 || row >= 3) {\n");
    printf("        printf(\"Неверный номер строки\\n\");\n");
    printf("        return 1;\n");
    printf("    }\n");
    printf("    int sum = rowSum(matrix, 3, row);\n");
    printf("    printf(\"Сумма элементов строки %%d: %%d\\n\", row, sum);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 31. Перестановка строк матрицы (функция)
void task31() {
    printf("// Задание 31: Перестановка строк матрицы (функция)\n");
    printf("#include <stdio.h>\n\n");
    printf("void swapRows(int matrix[][3], int cols, int row1, int row2) {\n");
    printf("    for (int j = 0; j < cols; j++) {\n");
    printf("        int temp = matrix[row1][j];\n");
    printf("        matrix[row1][j] = matrix[row2][j];\n");
    printf("        matrix[row2][j] = temp;\n");
    printf("    }\n");
    printf("}\n\n");
    printf("void printMatrix(int matrix[][3], int rows, int cols) {\n");
    printf("    for (int i = 0; i < rows; i++) {\n");
    printf("        for (int j = 0; j < cols; j++) {\n");
    printf("            printf(\"%%d \", matrix[i][j]);\n");
    printf("        }\n");
    printf("        printf(\"\\n\");\n");
    printf("    }\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    int matrix[3][3] = {{1,2,3},{4,5,6},{7,8,9}};\n");
    printf("    int row1, row2;\n");
    printf("    printf(\"Исходная матрица:\\n\");\n");
    printf("    printMatrix(matrix, 3, 3);\n");
    printf("    printf(\"Введите номера строк для обмена: \");\n");
    printf("    scanf(\"%%d %%d\", &row1, &row2);\n");
    printf("    swapRows(matrix, 3, row1, row2);\n");
    printf("    printf(\"Матрица после обмена:\\n\");\n");
    printf("    printMatrix(matrix, 3, 3);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 32. Удаление наибольшего значения из массива (функция)
void task32() {
    printf("// Задание 32: Удаление наибольшего значения из вещественного массива\n");
    printf("#include <stdio.h>\n\n");
    printf("void removeMax(float arr[], int *size) {\n");
    printf("    if (*size == 0) return;\n");
    printf("    int maxIndex = 0;\n");
    printf("    for (int i = 1; i < *size; i++) {\n");
    printf("        if (arr[i] > arr[maxIndex]) {\n");
    printf("            maxIndex = i;\n");
    printf("        }\n");
    printf("    }\n");
    printf("    for (int i = maxIndex; i < *size - 1; i++) {\n");
    printf("        arr[i] = arr[i + 1];\n");
    printf("    }\n");
    printf("    (*size)--;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    float arr[] = {1.5, 3.2, 2.8, 4.1, 2.3};\n");
    printf("    int size = sizeof(arr) / sizeof(arr[0]);\n\n");
    printf("    printf(\"Исходный массив: \");\n");
    printf("    for (int i = 0; i < size; i++) printf(\"%%f \", arr[i]);\n");
    printf("    printf(\"\\n\");\n\n");
    printf("    removeMax(arr, &size);\n\n");
    printf("    printf(\"Массив после удаления наибольшего: \");\n");
    printf("    for (int i = 0; i < size; i++) printf(\"%%f \", arr[i]);\n");
    printf("    printf(\"\\n\");\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 33. Удаление отрицательных значений из массива (функция)
void task33() {
    printf("// Задание 33: Удаление отрицательных значений из вещественного массива\n");
    printf("#include <stdio.h>\n\n");
    printf("void removeNegatives(float arr[], int *size) {\n");
    printf("    int newSize = 0;\n");
    printf("    for (int i = 0; i < *size; i++) {\n");
    printf("        if (arr[i] >= 0) {\n");
    printf("            arr[newSize] = arr[i];\n");
    printf("            newSize++;\n");
    printf("        }\n");
    printf("    }\n");
    printf("    *size = newSize;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    float arr[] = {1.5, -3.2, 2.8, -4.1, 2.3};\n");
    printf("    int size = sizeof(arr) / sizeof(arr[0]);\n\n");
    printf("    printf(\"Исходный массив: \");\n");
    printf("    for (int i = 0; i < size; i++) printf(\"%%f \", arr[i]);\n");
    printf("    printf(\"\\n\");\n\n");
    printf("    removeNegatives(arr, &size);\n\n");
    printf("    printf(\"Массив после удаления отрицательных: \");\n");
    printf("    for (int i = 0; i < size; i++) printf(\"%%f \", arr[i]);\n");
    printf("    printf(\"\\n\");\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 34. Вычисление суммы ряда
void task34() {
    printf("// Задание 34: Вычисление суммы S = 1 + 1*2 + 1*2*4 + ... + 1*2*...*n\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int n, i, j;\n");
    printf("    long long term, sum = 0;\n");
    printf("    printf(\"Введите n: \");\n");
    printf("    scanf(\"%%d\", &n);\n\n");
    printf("    for (i = 1; i <= n; i++) {\n");
    printf("        term = 1;\n");
    printf("        for (j = 1; j <= i; j++) {\n");
    printf("            term *= j;\n");
    printf("        }\n");
    printf("        sum += term;\n");
    printf("    }\n\n");
    printf("    printf(\"Сумма ряда: %%lld\\n\", sum);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 35. Вычисление с заданной точностью
void task35() {
    printf("// Задание 35: Вычисление с точностью eps=0.0001\n");
    printf("// Формула: сумма от k=1 до бесконечности ((-1)^(k+1))/(2k-1)\n");
    printf("#include <stdio.h>\n");
    printf("#include <math.h>\n\n");
    printf("int main() {\n");
    printf("    double eps = 0.0001;\n");
    printf("    double sum = 0.0;\n");
    printf("    double term;\n");
    printf("    int k = 1;\n\n");
    printf("    do {\n");
    printf("        term = pow(-1, k+1) / (2*k - 1);\n");
    printf("        sum += term;\n");
    printf("        k++;\n");
    printf("    } while (fabs(term) > eps);\n\n");
    printf("    printf(\"Сумма ряда: %%f\\n\", sum);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 36. Вычисление произведения
void task36() {
    printf("// Задание 36: Вычисление произведения p=(1/2)*(3/4)*...*((2n+1)/(2n))\n");
    printf("#include <stdio.h>\n\n");
    printf("int main() {\n");
    printf("    int n, i;\n");
    printf("    double p = 1.0;\n");
    printf("    printf(\"Введите n: \");\n");
    printf("    scanf(\"%%d\", &n);\n\n");
    printf("    for (i = 1; i <= n; i++) {\n");
    printf("        p *= (2.0*i + 1) / (2.0*i);\n");
    printf("    }\n\n");
    printf("    printf(\"Произведение: %%f\\n\", p);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 37. Структура "Комплексное число"
void task37() {
    printf("// Задание 37: Структура 'Комплексное число' и сложение\n");
    printf("#include <stdio.h>\n\n");
    printf("typedef struct {\n");
    printf("    double real;\n");
    printf("    double imag;\n");
    printf("} Complex;\n\n");
    printf("Complex add(Complex a, Complex b) {\n");
    printf("    Complex result;\n");
    printf("    result.real = a.real + b.real;\n");
    printf("    result.imag = a.imag + b.imag;\n");
    printf("    return result;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    Complex a = {2.5, 3.7};\n");
    printf("    Complex b = {1.8, 4.2};\n");
    printf("    Complex c = add(a, b);\n");
    printf("    printf(\"Сумма: %%f + %%fi\\n\", c.real, c.imag);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 38. Структура "Прямоугольник"
void task38() {
    printf("// Задание 38: Структура 'Прямоугольник' и площадь\n");
    printf("#include <stdio.h>\n\n");
    printf("typedef struct {\n");
    printf("    double x, y; // координаты верхнего левого угла\n");
    printf("    double width, height;\n");
    printf("} Rectangle;\n\n");
    printf("double area(Rectangle r) {\n");
    printf("    return r.width * r.height;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    Rectangle r = {0, 0, 5.0, 3.0};\n");
    printf("    printf(\"Площадь прямоугольника: %%f\\n\", area(r));\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 39. Структура "Дробь"
void task39() {
    printf("// Задание 39: Структура 'Дробь' и сокращение\n");
    printf("#include <stdio.h>\n\n");
    printf("typedef struct {\n");
    printf("    int numerator;\n");
    printf("    int denominator;\n");
    printf("} Fraction;\n\n");
    printf("int gcd(int a, int b) {\n");
    printf("    while (b) {\n");
    printf("        int temp = b;\n");
    printf("        b = a %% b;\n");
    printf("        a = temp;\n");
    printf("    }\n");
    printf("    return a;\n");
    printf("}\n\n");
    printf("void simplify(Fraction *f) {\n");
    printf("    int d = gcd(f->numerator, f->denominator);\n");
    printf("    f->numerator /= d;\n");
    printf("    f->denominator /= d;\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    Fraction f = {6, 8};\n");
    printf("    printf(\"До сокращения: %%d/%%d\\n\", f.numerator, f.denominator);\n");
    printf("    simplify(&f);\n");
    printf("    printf(\"После сокращения: %%d/%%d\\n\", f.numerator, f.denominator);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 40. Структура "Окружность"
void task40() {
    printf("// Задание 40: Структура 'Окружность' и проверка пересечения\n");
    printf("#include <stdio.h>\n");
    printf("#include <math.h>\n\n");
    printf("typedef struct {\n");
    printf("    double x, y; // центр\n");
    printf("    double radius;\n");
    printf("} Circle;\n\n");
    printf("int intersect(Circle c1, Circle c2) {\n");
    printf("    double distance = sqrt(pow(c1.x - c2.x, 2) + pow(c1.y - c2.y, 2));\n");
    printf("    return distance <= (c1.radius + c2.radius);\n");
    printf("}\n\n");
    printf("int main() {\n");
    printf("    Circle c1 = {0, 0, 5};\n");
    printf("    Circle c2 = {8, 0, 4};\n");
    printf("    if (intersect(c1, c2)) {\n");
    printf("        printf(\"Окружности пересекаются\\n\");\n");
    printf("    } else {\n");
    printf("        printf(\"Окружности не пересекаются\\n\");\n");
    printf("    }\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 41. Вложенные структуры "Адрес" в "Человек"
void task41() {
    printf("// Задание 41: Вложенные структуры 'Адрес' в 'Человек'\n");
    printf("#include <stdio.h>\n");
    printf("#include <string.h>\n\n");
    printf("typedef struct {\n");
    printf("    char city[50];\n");
    printf("    char street[100];\n");
    printf("    int house;\n");
    printf("} Address;\n\n");
    printf("typedef struct {\n");
    printf("    char name[50];\n");
    printf("    int age;\n");
    printf("    Address address;\n");
    printf("} Person;\n\n");
    printf("int main() {\n");
    printf("    Person p;\n");
    printf("    strcpy(p.name, \"Иван Иванов\");\n");
    printf("    p.age = 30;\n");
    printf("    strcpy(p.address.city, \"Москва\");\n");
    printf("    strcpy(p.address.street, \"Ленина\");\n");
    printf("    p.address.house = 10;\n\n");
    printf("    printf(\"Имя: %%s\\n\", p.name);\n");
    printf("    printf(\"Возраст: %%d\\n\", p.age);\n");
    printf("    printf(\"Адрес: %%s, ул. %%s, д. %%d\\n\", p.address.city, p.address.street, p.address.house);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 42. Вложенные структуры "Направление подготовки" в "Группу" в "Студента"
void task42() {
    printf("// Задание 42: Вложенные структуры 'Направление' в 'Группу' в 'Студента'\n");
    printf("#include <stdio.h>\n");
    printf("#include <string.h>\n\n");
    printf("typedef struct {\n");
    printf("    char code[20];\n");
    printf("    char name[100];\n");
    printf("} Direction;\n\n");
    printf("typedef struct {\n");
    printf("    char number[10];\n");
    printf("    Direction direction;\n");
    printf("} Group;\n\n");
    printf("typedef struct {\n");
    printf("    char name[50];\n");
    printf("    int year;\n");
    printf("    Group group;\n");
    printf("} Student;\n\n");
    printf("int main() {\n");
    printf("    Student s;\n");
    printf("    strcpy(s.name, \"Петр Петров\");\n");
    printf("    s.year = 2023;\n");
    printf("    strcpy(s.group.number, \"ПИ-101\");\n");
    printf("    strcpy(s.group.direction.code, \"09.03.04\");\n");
    printf("    strcpy(s.group.direction.name, \"Программная инженерия\");\n\n");
    printf("    printf(\"Студент: %%s\\n\", s.name);\n");
    printf("    printf(\"Год поступления: %%d\\n\", s.year);\n");
    printf("    printf(\"Группа: %%s\\n\", s.group.number);\n");
    printf("    printf(\"Направление: %%s - %%s\\n\", s.group.direction.code, s.group.direction.name);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 43. Массив структур "Сотрудник"
void task43() {
    printf("// Задание 43: Массив структур 'Сотрудник', поиск с максимальной зарплатой\n");
    printf("#include <stdio.h>\n");
    printf("#include <string.h>\n\n");
    printf("typedef struct {\n");
    printf("    char name[100];\n");
    printf("    char position[50];\n");
    printf("    double salary;\n");
    printf("} Employee;\n\n");
    printf("int main() {\n");
    printf("    Employee employees[5] = {\n");
    printf("        {\"Иван Иванов\", \"Инженер\", 50000},\n");
    printf("        {\"Петр Петров\", \"Менеджер\", 60000},\n");
    printf("        {\"Сидор Сидоров\", \"Директор\", 80000},\n");
    printf("        {\"Анна Аннова\", \"Бухгалтер\", 55000},\n");
    printf("        {\"Мария Маринова\", \"Программист\", 75000}\n");
    printf("    };\n");
    printf("    int i, maxIndex = 0;\n\n");
    printf("    for (i = 1; i < 5; i++) {\n");
    printf("        if (employees[i].salary > employees[maxIndex].salary) {\n");
    printf("            maxIndex = i;\n");
    printf("        }\n");
    printf("    }\n\n");
    printf("    printf(\"Сотрудник с максимальной зарплатой:\\n\");\n");
    printf("    printf(\"Имя: %%s\\n\", employees[maxIndex].name);\n");
    printf("    printf(\"Должность: %%s\\n\", employees[maxIndex].position);\n");
    printf("    printf(\"Зарплата: %%f\\n\", employees[maxIndex].salary);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// 44. Массив структур "Книги"
void task44() {
    printf("// Задание 44: Массив структур 'Книги', поиск самой старой книги\n");
    printf("#include <stdio.h>\n");
    printf("#include <string.h>\n\n");
    printf("typedef struct {\n");
    printf("    char title[100];\n");
    printf("    char author[100];\n");
    printf("    int year;\n");
    printf("} Book;\n\n");
    printf("int main() {\n");
    printf("    Book books[5] = {\n");
    printf("        {\"Война и мир\", \"Лев Толстой\", 1869},\n");
    printf("        {\"Преступление и наказание\", \"Федор Достоевский\", 1866},\n");
    printf("        {\"Мастер и Маргарита\", \"Михаил Булгаков\", 1967},\n");
    printf("        {\"Евгений Онегин\", \"Александр Пушкин\", 1833},\n");
    printf("        {\"Герой нашего времени\", \"Михаил Лермонтов\", 1840}\n");
    printf("    };\n");
    printf("    int i, oldestIndex = 0;\n\n");
    printf("    for (i = 1; i < 5; i++) {\n");
    printf("        if (books[i].year < books[oldestIndex].year) {\n");
    printf("            oldestIndex = i;\n");
    printf("        }\n");
    printf("    }\n\n");
    printf("    printf(\"Самая старая книга:\\n\");\n");
    printf("    printf(\"Название: %%s\\n\", books[oldestIndex].title);\n");
    printf("    printf(\"Автор: %%s\\n\", books[oldestIndex].author);\n");
    printf("    printf(\"Год издания: %%d\\n\", books[oldestIndex].year);\n");
    printf("    return 0;\n");
    printf("}\n");
}

// Функция для показа всех заданий
void showAllTasks() {
    printf("=== Список всех заданий ===\n");
    printf("1. Упорядочивание трех переменных\n");
    printf("2. Максимальное из четырех чисел\n");
    printf("3. Среднее число и разница со средним арифметическим\n");
    printf("4. Минимальное, максимальное и разность\n");
    printf("5. Игра 'Угадай число за три попытки'\n");
    printf("6. Массив в обратном порядке\n");
    printf("7. Обмен значений двух переменных\n");
    printf("8. Статистика вводимых чисел\n");
    printf("9. Натуральные делители числа\n");
    printf("10. Сумма цифр числа\n");
    printf("11. Числа Фибоначчи\n");
    printf("12. Наибольший общий делитель\n");
    printf("13. Среднее арифметическое до суммы\n");
    printf("14. Наименьшее общее кратное\n");
    printf("15. Проверка симметричности массива\n");
    printf("16. Главная диагональ матрицы\n");
    printf("17. Количество гласных в строке (указатели)\n");
    printf("18. Повторяющиеся элементы в массиве (указатели)\n");
    printf("19. Количество пробелов в строке (указатели)\n");
    printf("20. Повторяющиеся символы в строке (указатели)\n");
    printf("21. Сравнение строк (указатели)\n");
    printf("22. Максимальный и минимальный в массиве (указатели)\n");
    printf("23. Транспонирование матрицы (функция)\n");
    printf("24. Корни квадратного уравнения (функция)\n");
    printf("25. Пара чисел с четной суммой (функция)\n");
    printf("26. Удаление элемента массива по индексу (функция)\n");
    printf("27. Определитель матрицы (функция)\n");
    printf("28. Пропущенное число в упорядоченном массиве (функция)\n");
    printf("29. Проверка степени двойки (функция)\n");
    printf("30. Сумма элементов строки матрицы (функция)\n");
    printf("31. Перестановка строк матрицы (функция)\n");
    printf("32. Удаление наибольшего значения из массива (функция)\n");
    printf("33. Удаление отрицательных значений из массива (функция)\n");
    printf("34. Вычисление суммы ряда\n");
    printf("35. Вычисление с заданной точностью\n");
    printf("36. Вычисление произведения\n");
    printf("37. Структура 'Комплексное число'\n");
    printf("38. Структура 'Прямоугольник'\n");
    printf("39. Структура 'Дробь'\n");
    printf("40. Структура 'Окружность'\n");
    printf("41. Вложенные структуры 'Адрес' в 'Человек'\n");
    printf("42. Вложенные структуры 'Направление' в 'Группу' в 'Студента'\n");
    printf("43. Массив структур 'Сотрудник'\n");
    printf("44. Массив структур 'Книги'\n");
}
