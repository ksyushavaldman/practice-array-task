#include <iostream>
#include <vector>
#include <limits>

using namespace std;

int main() {
    int n;
    cout << "Введите размерность массива: ";
    cin >> n;
    
    vector<int> arr(n);
    cout << "Введите элементы массива: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    // Находим индексы минимального и максимального элементов
    int min_idx = 0, max_idx = 0;
    for(int i = 1; i < n; i++) {
        if(arr[i] < arr[min_idx]) min_idx = i;
        if(arr[i] > arr[max_idx]) max_idx = i;
    }
    
    // Определяем границы для суммирования
    int start = min(min_idx, max_idx);
    int end = max(min_idx, max_idx);
    
    // Суммируем отрицательные элементы между ними
    int sum = 0;
    for(int i = start + 1; i < end; i++) {
        if(arr[i] < 0) {
            sum += arr[i];
        }
    }
    
    cout << "Минимальный элемент: arr[" << min_idx << "] = " << arr[min_idx] << endl;
    cout << "Максимальный элемент: arr[" << max_idx << "] = " << arr[max_idx] << endl;
    cout << "Сумма отрицательных элементов между ними: " << sum << endl;
    
    return 0;
}