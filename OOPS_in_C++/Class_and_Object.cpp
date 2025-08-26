// #include<iostream>
// // #include<list> // this is used to include list function in the program
// using namespace std;

// class YoutubeChannel{ /* here YoutubeChannel is a class name, and name,ownerName etc are members of class with their respective datatype */
//     public:
//     string name;
//     string ownerName;
//     int subscribers;
//     // list<string>publishedVideoTitles;
// };


// int main(){
//     YoutubeChannel channel; // Now here channel is an OBJECT under CLASS YoutubeChannel
//     channel.name = "ROKIC";
//     channel.ownerName = "Zifi";
//     channel.subscribers = 900000;
//     // channel.publishedVideoTitles = {"Video 1","Video 2","Video 3"};

//     cout<< "name: " << channel.name << endl;
//     cout<< "ownerName: " << channel.ownerName << endl;
//     cout<< "SubscribersCount: " <<channel.subscribers<< endl;
    
//     // for(string x:channel.publishedVideoTitles){ // here we are using loop to get all the elements in the list and the loop which we are using is foreach loop
//     //     cout<< x << endl;
//     // }

//     return 0;
// }



// MAKING A CLASS AND OBJECTS RELATED TO FRUIT

#include<iostream>

using namespace std;

class fruits{ // class
 public:        // access specifier, it is the one who is allowing us to access the members of class outside the class if we don't write public we won't be able to access the members in main function
    string name;    // These are all attributes of the class
    string taste;
    string color;
    string shape;
    int seeds_no;
};

int main(){
    fruits f1; // objects are always written with class here class is fruits and object is f1
    f1.name = "Apple"; // here the object is accessing the attributes of class only because of the use of public access specifier.
    f1.color = "Red or Green";
    f1.shape = "Round";
    f1.taste = "juicy sweet";
    f1.seeds_no = 10;


    fruits f2;
    f2.name = "Banana";
    f2.color = "Yellow";
    f2.shape = "cylindrical";
    f2.taste = "soft sweet";
    f2.seeds_no = 0;

    cout << "Name: " << f1.name <<endl; // here we can see inorder to print the value object we use . operator
    cout << "Color: " << f1.color <<endl;
    cout << "shape:  " << f1.shape <<endl;
    cout << "taste: " << f1.taste <<endl;
    cout << "seeds_no: " << f1.seeds_no <<endl;

    cout<< endl;

    cout << "name: " << f2.name<<endl;
    cout << "color: " << f2.color<<endl;
    cout << "shape: " << f2.shape<<endl;
    cout << "taste: " << f2.taste <<endl;
    cout << "seeds_no: " << f2.seeds_no  <<  endl;

    return 0;
}