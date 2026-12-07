
// ? Binary operator overloding

// #include <iostream>
// using namespace std;

// class Channel
// {
//     int subscribers;

// public:
//     Channel(int s)
//     {
//         subscribers = s;
//     }
//     Channel operator+(Channel obj)
//     {
//         return subscribers = subscribers + obj.subscribers;
//     };

//     Channel operator-(Channel obj)
//     {
//         return subscribers = subscribers - obj.subscribers;
//     };

//     void display()
//     {
//         cout << "Total Subscribers :- " << subscribers << endl;
//     };
// };

// int main()
// {
// Channel c1(1000);
// Channel c2(2000);

// int total = c1.display() + c2.display();
// cout << "Total :- " << total <<  endl;

// Channel total = c1 + c2;
// total.display();

// Channel a1(1000);
// Channel a2(500);
// Channel b = a1 - a2;
// b.display();

//     return 0;
// }

// ? Unarry operator overloding

// #include <iostream>
// using namespace std;

// class Post
// {
//     int like;

// public:
//     Post(int a)
//     {
//         like = a;
//     }

//     Post operator++()
//     {
//         return like++;
//     };

//     Post operator--()
//     {
//         return like--;
//     }

//     void Display()
//     {
//         cout << "Total Like " << like << endl;
//     };
// };

// int main()
// {

//     Post p(150);
//     // ++p;
//     // ++p;
//     --p;

//     p.Display();

//     return 0;
// }

