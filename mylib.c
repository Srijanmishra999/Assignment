#include "mylib.h"
#include <math.h>

int reverseDigits(int n) {
    int rev = 0;
    while (n != 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}

int isArmstrong(int num) {
    int n = num, rem, sum = 0, digits = 0, temp = num;
    while (temp) { digits++; temp /= 10; }
    temp = num;
    while (temp) {
        rem = temp % 10;
        sum += pow(rem, digits);
        temp /= 10;
    }
    return sum == n;
}

int isAdams(int num) {
    int sq = num * num;
    int rev = reverseDigits(num);
    int revSq = rev * rev;
    return reverseDigits(sq) == revSq;
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n / 2; i++)
        if (n % i == 0) return 0;
    return 1;
}

int isPrimePalindrome(int num) {
    return (isPrime(num) && num == reverseDigits(num));
}

