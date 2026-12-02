#include <iostream>
void Max(int** arr,int* maxarr,int n,int m){
    for (int i = 0; i < n; i++) {
        maxarr[i]=arr[i][0];
            for (int j = 0; j < m; j++) {
                if (arr[i][j]>maxarr[i]){
                    maxarr[i]=arr[i][j];
                }
            }
    }
}
int porog(int** arr,int t,int n,int m){
    int count=0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j]>=t){
                count+=1;
            }
        }
    }
    return count;
}
void supmax(int** arr,int n,int m,int* maxval,int ind[]){ 
    for (int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if (*maxval<arr[i][j]){ 
                *maxval=arr[i][j];
                ind[0]=i;
                ind[1]=j;
            }
        }
    }
}
int main() {
    int n;
    int m;
    std::cout << "Введите кол-во объектов n: ";
    std::cin >> n;
    while (n < 1 || n > 100) {
        std::cout << "ошибка! Введите n в диапазоне от 1 до 100: ";
        std::cin >> n;
    }
    std::cout << "Введите количесвто проверок m: ";
    std::cin >> m;
    while (m < 1 || m > 100) {
        std::cout << "ошибка! Введите m в диапазоне от 1 до 100: ";
        std::cin >> m;
    }
    
    int **arr = new int *[n];
    for (int i = 0; i < n; i++) { 
        *(arr+i) = new int[m]; 
    }
    std::cout << "Введите элементы матрицы от 0 до 100 жи есть" << '\n';
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int znach;
            std::cin >> znach;
            while (znach < 0 || znach > 100) {
                std::cout << "Ошибка Значение для элемента должно быть от 0 до 100. Повторите ввод: ";
                std::cin >> znach;
            }
            arr[i][j] = znach;
        }
    }
    int t;
    std::cout << "Введите пороговое значение T (от 0 до 100): ";
    std::cin >> t;
    while (t < 0 || t > 100) {
        std::cout << "Ошибка! Введите T в диапазоне от 0 до 100: ";
        std::cin >> t;
    }
    int str, col;
    std::cout << "Введите индекс строки i (от 0 до "<< n - 1 << "): ";
    std::cin >> str;
    while (str < 0 || str >= n) {
        std::cout << "Введите i от 0 до " << n - 1 << ": ";
        std::cin >> str;
    }

    std::cout << "Введите индекс столбца j (от 0 до " << m - 1 << "): ";
    std::cin >> col;
    while (col < 0 || col >= m) {
        std::cout << "Введите j от 0 до " << m - 1 << ": ";
        std::cin >> col;
    }
    int * maxarr=new int[n];
    int maxval=0;
    int ind[2]={0,0};
    Max(arr,maxarr,n,m);
    supmax(arr,n,m,&maxval,ind);
    int cnt=porog(arr,t,n,m);
    int znachind = arr[str][col];
    int znachraz = *(*(arr + str) + col);
    std::cout << "значение элемента [" << str << "][" << col << "] через индексы: " << znachind << "\n";
    std::cout << "Значение элемента [" << str << "][" << col << "] через указатели: " << znachraz << "\n";
    if (znachind == znachraz) {
        std::cout << "результат одинаков.\n";
    }
    std::cout <<"Матрица исходная:" <<'\n';
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            std::cout << arr[i][j] << " "; 
        }
        std::cout << '\n';
    }
    std::cout << "Максимумы по строкам: ";
    for (int i = 0; i < n; i++) {
        std::cout << maxarr[i] << " ";
    }
    std::cout << "Количество элементов не ниже " << t << ": " << cnt << "\n";
    std::cout << "Максимальное значение: " << maxval << "\n";
    std::cout << "Индексы первого максимального элемента: [" << ind[0] << "][" << ind[1] << "]\n";
    delete[] maxarr;
    for (int i=0;i<n;i++){
        delete[] arr[i];
    }
    delete[] arr;
    return 0;
}




