// Online C++ compiler to run C++ program online
#include <iostream>
#include <vector>
using namespace std;
int main()
{

    // 1️⃣vector<int> vec;  // not fix size
    // 2️⃣vector<char> vec;
    // 3️⃣vector<int> vec = {1,2,3,4,4};
    // vector<int> vec(5,0); // fix size

    // 4️⃣ for(int val: vec){ // for each loop
    //      cout<< val;
    //  }

    vector<char> vec2(6, 'a'); 
    vector<int> vec3 = {1, 2, 3, 5, 6};
    //    for (int i = 0; i < 6; i++)
    //    {
    //     cout<< vec2[i];
    //    }
    //     for (char val : vec2)
    //     {
    //         cout << val << endl;
    //     }

    //   5️⃣ Vector FUNCTION.
    // 1)Size      --> vec.size()         no. of elements in vector
    // 1)capacity  --> vec.capacity()     capacity of  vector that can store now
    // if vector has no enough capacity to store new element the it doubles the current capacity and store the new element

    // 2)push_back --> vec.push_back(45); add at end
    // 3)pop_back  --> vec.pop_back();    pop the last elment
    // 4)front     --> vec.front();       print front value vec[0] value;
    // 5)back      --> vec.back();        print last value
    // 6)at        --> vec.at(3);         act as vec[3]

    //   cout<< vec2.size();
    // cout<< vec3[6];

    // 6️⃣Static VS Dynamic Allocation
    // ⭐ dynamic:: bar bar double size ke array create karte jate hai jab bhi capacity kam padhe
    //               |          / runtime vector<int>
    //               memeory compile time par create hoti hai
    //               |
    //               int arr[5];  mememory is allocated at compile time

    // +--------------------+------------------------------+------------------------------+
    // | Feature            | Static Allocation            | Dynamic Allocation           |
    // +--------------------+------------------------------+------------------------------+
    // | When created       | Compile time                 | Runtime                      |
    // +--------------------+------------------------------+------------------------------+
    // | Memory location    | Stack memory                 | Heap memory                  |
    // +--------------------+------------------------------+------------------------------+
    // | Size               | Fixed                        | Flexible / Can grow          |
    // +--------------------+------------------------------+------------------------------+
    // | Example            | int arr[5];                  | vector<int> vec;             |
    // +--------------------+------------------------------+------------------------------+

    vector<int> vec4;
    vec4.push_back(1); // vec4={1}
    vec4.push_back(2); // vec4={1,2}   no vacant space for 3 *2 -->
    vec4.push_back(3); // vec4={1,2,3, ,}
    vec4.push_back(4); // vec4={1,2,3,4}
    vec4.push_back(5); // vec4={1,2,3,4,5, , , ,}
    cout << vec4.size() << endl;
    cout << vec4.capacity() << endl;

    // 7️⃣Leet code problm
    // Find Single number

    vector<int> vec5 = {2, 2, 3, 3, 1};
    for (int i = 0; i < vec5.size(); i++)
    { 
        for (int j = i + 1; i < vec5.size(); i++)

        {
            if(vec5.at(i) = vec5.at(j)){
               
            }
        }
    }

    return 0;
}