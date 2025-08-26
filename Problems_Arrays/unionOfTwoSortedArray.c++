// find the union of two given sorted array
// a1[] = {1,2, 2, 3, 4, 5}
// a2[] = {1,2,3, 5, 6};
// union[] = {1, 2, 3, 4, 5, 6};

// the below code is the brute force approach to solve this problem

// #include <iostream>
// #include <stdio.h>
// #include <set>
// using namespace std;

// int main()
// {
//     int n, m;
//     cout << "enter the size of the array 1: " << endl;
//     cin >> n;
//     int arr1[n];

//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr1[i];
//     }

//     cout << "enter the size of the array 2: " << endl;
//     cin >> m;
//     int arr2[m];

//     for (int i = 0; i < m; i++)
//     {
//         cin >> arr2[i];
//     }

//     set<int> st;

//     for (int i = 0; i < n; i++)
//     {
//         st.insert(arr1[i]);
//     }

//     for (int i = 0; i < m; i++)
//     {
//         st.insert(arr2[i]);
//     }

//     int unionArr[st.size()];

//     int j = 0;
//     for (auto it : st)
//     {
//         unionArr[j] = it;
//         j++;
//     }

//     cout << "The union of the two sorted array is: " << endl;

//     for (int i = 0; i < st.size(); i++)
//     {
//         cout << unionArr[i] << " ";
//     }

//     return 0;
// }

// the optimal approach to solve this problem is given below

#include <iostream>
#include <stdio.h>
#include <vector>
using namespace std;

int main()
{

    int n, m;
    cout << "Enter the size of the first array: ";
    cin >> n;
    int a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Enter the size of the second array: ";
    cin >> m;
    int b[m];

    for (int i = 0; i < m; i++)
    {
        cin >> b[i];
    }

    vector<int> UnionArr;
    int j = 0;
    int k = 0;

    while (j < n && k < m)
    {
        if (a[j] <= b[k])
        {
            if (UnionArr.size() == 0 || UnionArr.back() != a[j])
            {
                UnionArr.push_back(a[j]);

            }
            j++;
        }
         else
            {
                if (UnionArr.size() == 0 || UnionArr.back() != b[k])
                {
                    UnionArr.push_back(b[k]);
                }
                k++;
            }
        }

        while(j<n){
            if (UnionArr.size() == 0 || UnionArr.back() != a[j])
            {
                UnionArr.push_back(a[j]);
            }
            j++;
        }

        while(k<m){
            if (UnionArr.size() == 0 || UnionArr.back() != b[k])
                {
                    UnionArr.push_back(b[k]);
                }
                k++;
        }
    

    for(int i=0; i<UnionArr.size();i++){
        cout<< UnionArr[i]<<" ";
    }
    return 0;
}