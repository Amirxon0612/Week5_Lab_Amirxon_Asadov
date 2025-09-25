// problem11
// #include <iostream>
// using namespace std;
// int main() {
//     int num;
//     int positiveCount = 0, negativeCount = 0, totalCount = 0;
//     double sum = 0;
//     cout << "Enter integers : ";
//     cin >> num;
//     while (num != 0) {
//         if (num > 0) {
//             positiveCount++;
//         } else {
//             negativeCount++;
//         }
//         sum += num;
//         totalCount++;

//         cin >> num;
//     }
//     if (totalCount == 0) {
//         cout << "No numbers are entered except 0" << endl;
//     } else {
//         cout << "The number of positives is " << positiveCount << endl;
//         cout << "The number of negatives is " << negativeCount << endl;
//         cout << "The total is " << sum << endl;
//         cout << "The average is " << (sum / totalCount) << endl;
//     }

//     return 0;
// }
// problem12
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
//     return 0;
// }
// problem13
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     for (int i = 1; i <= n; i++) {
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
//     return 0;
// }
// problem14
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     if (n == 0) {
//         cout << "The depth is 0" << endl;
//     } else {
//         for (int i = 1; i <= n; i++) {
//             for (int j = 1; j <= i; j++) {
//                 cout << i;
//             }
//             cout << endl;
//         }
//     }
//     return 0;
// }
// problem15
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     double sum = 0.0;
//     for (int i = 1; i <= n; i++) {
//         cout << "1/" << i;
//         if (i < n) cout << " + ";
//         sum += 1.0 / i;
//     }
//     cout << endl;
//     cout << "The sum is " << sum << endl;
//     return 0;
// }
// problem16
// #include <iostream>
// using namespace std;
// int main() {
//     double rent = 1000.0;
//     double increaseRate = 0.03;
//     double totalAllYears = 0.0;
//     for (int year = 1; year <= 5; year++) {
//         if (year > 1) {
//             rent = rent * (1 + increaseRate);
//         }
//         double yearlyTotal = rent * 12;
//         totalAllYears += yearlyTotal;

//         cout << "For year number " << year << " rent is " << rent << endl;
//         cout << "The total for year " << year << " is " << yearlyTotal << endl;
//     }
//     cout << "For all 5 years total rent is " << totalAllYears << endl;
//     return 0;
// }
// problem17
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int sum = 0;
//     int temp = n;
//     while (temp != 0) {
//         int digit = temp % 10;
//         sum += digit;
//         temp /= 10;
//     }
//     cout << "The sum of digits is " << sum << endl;
//     return 0;
// }
// problem18
// #include <iostream>
// using namespace std;
// int main() {
//     int binary;
//     cin >> binary;
//     int decimal = 0, base = 1;
//     int temp = binary;
//     while (temp > 0) {
//         int lastDigit = temp % 10;
//         decimal += lastDigit * base;
//         base *= 2;
//         temp /= 10;
//     }
//     cout << "The decimal number is " << decimal << endl;
//     return 0;
// }
// problem19
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     cout << "The factors are: ";
//     for (int i = 2; i <= n; i++) {
//         while (n % i == 0) {
//             cout << i << " ";
//             n /= i;
//         }
//     }
//     cout << endl;
//     return 0;
// }
// problem20
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     double pi = 0.0;
//     for (int i = 1; i <= n; i++) {
//         if (i % 2 == 0)
//             pi -= 1.0 / (2 * i - 1);
//         else
//             pi += 1.0 / (2 * i - 1);
//     }
//     pi *= 4;
//     cout << "Approximation of Pi with " << n << " terms is " << pi << endl;
//     return 0;
// }
// problem21
// #include <iostream>
// #include <windows.h>
// using namespace std;
// int main() {
//     int seconds;
//     cout << "Enter the number of seconds: ";
//     cin >> seconds;
//     for (int i = seconds; i > 0; i--) {
//         cout << i << " seconds remaining..." << endl;
//         Sleep(1000);
//     }
//     cout << "Time's up!" << endl;
//     return 0;
// }
// problem22
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Miles   Kilometers" << endl;
//     for (int miles = 1; miles <= 10; miles++) {
//         double km = miles * 1.609;
//         cout << miles << "        " << km << endl;
//     }
//     return 0;
// }
// problem23
// #include <iostream>
// using namespace std;
// int main() {
//     int n = 0;
//     int value = 1;
//     while (value * 2 < 30000) {
//         value *= 2;
//         n++;
//     }
//     cout << "The largest n such that 2^n < 30000 is: " << n << endl;
//     return 0;
// }