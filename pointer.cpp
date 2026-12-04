// #include <iostream>
// using namespace std;

// int main()
// {
//     // string product_name = "I phone 15";

//     // ? pointer
//     // string *ptr = &product_name;
//     // cout << *ptr << endl;
//     // int salary = 25000;
//     // int *ptr = &salary;
//     // cout << "Address of pointer :- " << ptr << endl;
//     // cout << "Value of Pointer :- " << *ptr << endl;
//     // cout << "Address of Variable :- " << &salary << endl;
//     // cout << "Value of Variable :- " << salary << endl;

//     // ? Array of pointer
//     int arr[6] = {100, 110, 120, 11, 558, 668};
//     int i;
//     // int *ptr[3] = {&arr[0], &arr[1], &arr[2]};
//     // cout << ptr[0] << endl;
//     // cout <<&arr[0];

//     int *ptr[6];
//     // ptr[0] = &arr[0];
//     // ptr[1] = &arr[1];
//     // ptr[2] = &arr[2];

//     for (i = 0; i < 6; i++)
//     {
//         ptr[i] = &arr[i];
//     };
//     for (int i = 0; i < 6; i++){
//         // cout << i << endl;
//         cout << ptr[i] << endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Info
// {
// public:
//     string name = "Rahul bhai";
//     string email = "rahul123@gmail.com";
//     void display()
//     {
//         cout << "Name :- " << name << endl;
//         cout << "Email :- " << email << endl;
//     };
// };

// int main()
// {
//     Info i_obj;
//     Info *ptr;
//     ptr = &i_obj;
    // i_obj.display();
    // cout << "Name :- " << ptr->name << endl;
    // cout << "Email :- " << ptr->email << endl;

//     ptr->display();
//     return 0;
// }