#include <stdio.h>

int str_len(char s[]) {
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}

void str_reverse(char s[], char r[]) {
    int i, len = str_len(s);
    for (i = 0; i < len; i++)
        r[i] = s[len - 1 - i];
    r[len] = '\0';
}

void str_concat(char s1[], char s2[], char r[]) {
    int i = 0, j = 0;
    while (s1[i] != '\0') {
        r[i] = s1[i];
        i++;
    }
    while (s2[j] != '\0') {
        r[i] = s2[j];
        i++;
        j++;
    }
    r[i] = '\0';
}

int str_compare(char s1[], char s2[]) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i])
            return s1[i] - s2[i];
        i++;
    }
    return s1[i] - s2[i];
}

int is_palindrome(char s[]) {
    int i = 0, j = str_len(s) - 1;
    while (i < j) {
        if (s[i] != s[j])
            return 0;
        i++;
        j--;
    }
    return 1;
}

void count_words_vowels(char s[], int *words, int *vowels) {
    int i = 0, inWord = 0;
    char c;
    *words = 0;
    *vowels = 0;

    while (s[i] != '\0') {
        c = s[i];

        if (c == ' ' || c == '\t')
            inWord = 0;
        else if (inWord == 0) {
            inWord = 1;
            (*words)++;
        }

        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
            (*vowels)++;

        i++;
    }
}

void find_replace_word(char sen[], char find[], char rep[], char res[]) {
    int i = 0, j, k = 0, x;
    int len_s = str_len(sen);
    int len_f = str_len(find);
    int len_r = str_len(rep);

    while (i < len_s) {
        int match = 1;

        if (i == 0 || sen[i - 1] == ' ')
            ;
        else
            match = 0;

        if (match) {
            for (j = 0; j < len_f; j++) {
                if (sen[i + j] != find[j]) {
                    match = 0;
                    break;
                }
            }
            if (match && sen[i + len_f] != ' ' && sen[i + len_f] != '\0')
                match = 0;
        }

        if (match) {
            for (x = 0; x < len_r; x++) {
                res[k] = rep[x];
                k++;
            }
            i += len_f;
        } else {
            res[k] = sen[i];
            k++;
            i++;
        }
    }
    res[k] = '\0';
}

int main() {
    char s1[100], s2[100], s3[200];
    int choice;

    do {
        printf("\n\n1. Length of string");
        printf("\n2. Reverse string");
        printf("\n3. Concatenate two strings");
        printf("\n4. Compare two strings");
        printf("\n5. Palindrome check");
        printf("\n6. Count words and vowels");
        printf("\n7. Find and replace word in sentence");
        printf("\n8. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 1) {
            printf("Enter string: ");
            scanf(" %[^\n]", s1);
            printf("Length = %d", str_len(s1));
        } else if (choice == 2) {
            printf("Enter string: ");
            scanf(" %[^\n]", s1);
            str_reverse(s1, s2);
            printf("Reversed string = %s", s2);
        } else if (choice == 3) {
            printf("Enter first string: ");
            scanf(" %[^\n]", s1);
            printf("Enter second string: ");
            scanf(" %[^\n]", s2);
            str_concat(s1, s2, s3);
            printf("Concatenated string = %s", s3);
        } else if (choice == 4) {
            printf("Enter first string: ");
            scanf(" %[^\n]", s1);
            printf("Enter second string: ");
            scanf(" %[^\n]", s2);
            int cmp = str_compare(s1, s2);
            if (cmp == 0)
                printf("Strings are equal");
            else if (cmp < 0)
                printf("First string is smaller");
            else
                printf("First string is greater");
        } else if (choice == 5) {
            printf("Enter string: ");
            scanf(" %[^\n]", s1);
            if (is_palindrome(s1))
                printf("String is palindrome");
            else
                printf("String is not palindrome");
        } else if (choice == 6) {
            int words, vowels;
            printf("Enter string: ");
            scanf(" %[^\n]", s1);
            count_words_vowels(s1, &words, &vowels);
            printf("Words = %d\nVowels = %d", words, vowels);
        } else if (choice == 7) {
            char find[50], rep[50];
            printf("Enter sentence: ");
            scanf(" %[^\n]", s1);
            printf("Enter word to find: ");
            scanf(" %[^\n]", find);
            printf("Enter word to replace: ");
            scanf(" %[^\n]", rep);
            find_replace_word(s1, find, rep, s3);
            printf("Result = %s", s3);
        }
    } while (choice != 8);

    return 0;
}
