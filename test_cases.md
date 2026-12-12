# Тесты лабораторной работы № 2. Вариант 62

## 1. Нормальный прогон

Группа: нормальные данные

Ввод:

```text
hello
3
0
ll
```

Ожидаемый вывод:

```text
часть 1:
helllo
часть 2:
2
```

Назначение: Вставка первого символа fragment и поиск в исходной строке. Код завершения: 0.

## 2. Несколько вхождений

Группа: нормальные данные

Ввод:

```text
ababab
3
0
ab
```

Ожидаемый вывод:

```text
часть 1:
abaabab
часть 2:
2
```

Назначение: Ограничение начальной позиции последнего вхождения. Код завершения: 0.

## 3. Пробелы

Группа: нормальные данные

Ввод:

```text
a b a
  4 
 0 
a
```

Ожидаемый вывод:

```text
часть 1:
a b aa
часть 2:
4
```

Назначение: Сохранение пробелов и разбор чисел. Код завершения: 0.

## 4. Пустая исходная строка

Группа: граничные данные

Ввод:

```text

0
0
x
```

Ожидаемый вывод:

```text
часть 1:
x
часть 2:
не найдено
```

Назначение: Вставка в пустую строку. Код завершения: 0.

## 5. Вставка в начало

Группа: граничные данные

Ввод:

```text
abc
0
0
ab
```

Ожидаемый вывод:

```text
часть 1:
aabc
часть 2:
0
```

Назначение: Нулевая позиция. Код завершения: 0.

## 6. Вставка в конец

Группа: граничные данные

Ввод:

```text
abc
3
0
c
```

Ожидаемый вывод:

```text
часть 1:
abcc
часть 2:
2
```

Назначение: Позиция равна длине. Код завершения: 0.

## 7. Пустой fragment

Группа: граничные данные

Ввод:

```text
abc
2
0

```

Ожидаемый вывод:

```text
часть 1:
операция невозможна
часть 2:
2
```

Назначение: Пустой образец поиска допустим, вставка невозможна. Код завершения: 0.

## 8. Подстрока не найдена

Группа: граничные данные

Ввод:

```text
abc
1
0
xy
```

Ожидаемый вывод:

```text
часть 1:
axbc
часть 2:
не найдено
```

Назначение: Отсутствие образца. Код завершения: 0.

## 9. Длина 254

Группа: граничные данные

Ввод:

```text
aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa
254
0
a
```

Ожидаемый вывод:

```text
часть 1:
aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa
часть 2:
253
```

Назначение: Заполнение буфера до предела. Код завершения: 0.

## 10. Нет места

Группа: граничные данные

Ввод:

```text
aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa
255
0
a
```

Ожидаемый вывод:

```text
часть 1:
нет места
часть 2:
254
```

Назначение: Переполнение буфера при вставке. Код завершения: 0.

## 11. Отрицательная позиция

Группа: граничные данные

Ввод:

```text
abc
-1
0
a
```

Ожидаемый вывод:

```text
часть 1:
операция невозможна
часть 2:
операция невозможна
```

Назначение: Недопустимая отрицательная позиция. Код завершения: 0.

## 12. Позиция больше длины

Группа: граничные данные

Ввод:

```text
abc
4
0
c
```

Ожидаемый вывод:

```text
часть 1:
операция невозможна
часть 2:
2
```

Назначение: Вставка невозможна, поиск по всей строке. Код завершения: 0.

## 13. Буква вместо pos

Группа: ошибочные данные

Ввод:

```text
abc
x
0
a
```

Ожидаемый вывод:

```text
ошибка ввода
```

Назначение: Проверка числового ввода. Код завершения: 1.

## 14. Два числа

Группа: ошибочные данные

Ввод:

```text
abc
1 2
0
a
```

Ожидаемый вывод:

```text
ошибка ввода
```

Назначение: Лишнее число. Код завершения: 1.

## 15. Переполнение int

Группа: ошибочные данные

Ввод:

```text
abc
2147483648
0
a
```

Ожидаемый вывод:

```text
ошибка ввода
```

Назначение: Выход за диапазон int. Код завершения: 1.

## 16. Слишком длинная строка

Группа: ошибочные данные

Ввод:

```text
aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa
0
0
a
```

Ожидаемый вывод:

```text
ошибка ввода
```

Назначение: Превышение длины 255. Код завершения: 1.

## 17. Недопустимый символ

Группа: ошибочные данные

Ввод:

```text
абв
0
0
a
```

Ожидаемый вывод:

```text
ошибка ввода
```

Назначение: Символы вне ASCII 32–126. Код завершения: 1.

## 18. Неполный ввод

Группа: ошибочные данные

Ввод:

```text
abc
0
0
```

Ожидаемый вывод:

```text
ошибка ввода
```

Назначение: Отсутствие четвертой строки. Код завершения: 1.
