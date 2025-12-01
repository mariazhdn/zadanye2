#include <iostream>
using namespace std;

int main()
{
    const unsigned int N = 10;
    int arr[N] {};
    srand(time(0));
    int sum = 0, max;
    for(int i = 0; i < N; i++)
    {
        if (i == 0)
        {
            max = arr[0];
        }
        arr[i] = rand() % 10;
        sum += arr[i];
        if (arr[i] > max)
		{
			max = arr[i];
		}
    }
    cout << "Summa povtoriv: " << sum << endl;
    cout << "Max: " << max << endl;
    for(int i = 0; i < N; i++)
    {
        cout << arr[i] << ' ';
    }
}