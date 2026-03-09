#include <iostream>

struct Yacht
{
    char name[50];
    char owner[50];
    float sailArea;
    int masts;
    float price;
};

void createBinFile();
void FromBinFile();

int main()
{
    setlocale(LC_ALL, "Russian");
    int choice;

    while (1)
    {
        printf("\n1 - Создать двоичный файл\n");
        printf("2 - Поиск и просмотр\n");
        printf("3 - Выход\n");
        printf("Выбор: ");
        scanf("%d", &choice);
        getchar();

        switch (choice)
        {
        case 1:
            createBinFile();
            break;
        case 2:
            FromBinFile();
            break;
        case 3:
            return 0;
        default:
            printf("Неверный выбор\n");
        }
    }

    return 0;
}

void createBinFile()
{
    FILE* text = fopen("input.txt", "r");
    FILE* bin = fopen("yachts.bin", "wb");

    if (!text || !bin)
    {
        perror("Ошибка открытия файла");
        return;
    }

    struct Yacht yacht;
    while (fscanf(text, "%31[^;];%31[^;];%f;%d;%f\n", yacht.name, yacht.owner, &yacht.sailArea, &yacht.masts, &yacht.price) == 5)
    {
        fwrite(&yacht, sizeof(struct Yacht), 1, bin);
    }

    fclose(text);
    fclose(bin);

    printf("Файл успешно создан.\n");
}

void FromBinFile()
{
    FILE* bin = fopen("yachts.bin", "rb");
    if (!bin)
    {
        perror("Файл не найден");
        return;
    }

    int Choice;
    while (1)
    {
        printf("\n1 - Просмотр по номеру\n");
        printf("2 - Поиск по первым 3 буквам владельца\n");
        printf("3 - Назад\n");
        printf("Выбор: ");
        scanf("%d", &Choice);
        getchar();

        struct Yacht yacht;
        int index;

        switch (Choice)
        {
        case 1:
            printf("Введите номер записи (с 1): ");
            scanf("%d", &index);
            getchar();

            fseek(bin, (index - 1) * sizeof(struct Yacht), SEEK_SET);
            if (fread(&yacht, sizeof(struct Yacht), 1, bin) == 1)
            {
                printf("\nНазвание яхты: %s\n", yacht.name);
                printf("Владелец: %s\n", yacht.owner);
                printf("Площадь паруса: %.1f m^2\n", yacht.sailArea);
                printf("Количество мачт: %d\n", yacht.masts);
                printf("Стоимость: %.1f thousand $\n", yacht.price);
            }
            else
            {
                printf("Запись не найдена. Попробуйте еще раз.\n");
            }
            break;

        case 2:
        {
            char prefix[4];
            int found = 0;
            printf("Введите первые 3 буквы владельца: ");
            fgets(prefix, sizeof(prefix), stdin);
            prefix[strcspn(prefix, "\n")] = 0;

            rewind(bin);

            while (fread(&yacht, sizeof(struct Yacht), 1, bin) == 1)
            {
                if (strncmp(yacht.owner, prefix, 3) == 0)
                {
                    printf("\nНазвание яхты: %s\n", yacht.name);
                    printf("Владелец: %s\n", yacht.owner);
                    printf("Площадь паруса: %.1f m^2\n", yacht.sailArea);
                    printf("Количество мачт: %d\n", yacht.masts);
                    printf("Стоимость: %.1f thousand $\n", yacht.price);
                    found = 1;
                }
            }

            if (!found)
            {
                printf("Совпадений не найдено.\n");
            }
            break;
        }

        case 3:
            printf("Возврат в главное меню.\n");
            fclose(bin);
            return;

        default:
            printf("Неверный выбор. Попробуйте снова.\n");
            break;
        }
    }
}
