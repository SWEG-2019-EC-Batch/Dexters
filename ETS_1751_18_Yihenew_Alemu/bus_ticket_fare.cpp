#include<iostream>
#include<string>
using namespace std;
int main(){
   float rate,bagWeight,extraCharge=0,totalFare;
    int age;
    int weightLimit=20;
    char isStud;
    int routeCode;
    float baseFare=0;
    string routeName;
    cout<<"_____The list of route from Addis Ababa____"<<endl;
    cout<<"1  -Bahir Dar \n";
    cout<<"2  -Adama  \n";
    cout<<"3  -Hawassa \n";
    cout<<"4  -Gonder \n";
    cout<<"5  -Lalibela \n";
    cout<<"Enter the route numbers from the list: ";
    cin>>routeCode;
    switch(routeCode){
             
            
            case 1: routeName = "Addis Ababa - Bahir Dar";  baseFare = 800;  
                break;
            case 2: routeName = "Addis Ababa - Adama";      baseFare = 150;
                break;
            case 3: routeName = "Addis Ababa - Hawassa";    baseFare = 450;  
                break;
            case 4: routeName = "Addis Ababa - Gonder";  baseFare = 900;  
                break;
            case 5: routeName = "Addis Ababa - Lalibela";     baseFare = 1000; 
                break;
            default:
                cout << "Invalid route code!!" << endl;
                return 0;
    }
    
  
    cout<<"Enter the weight of bag: ";
    cin>>bagWeight;
   
    if(bagWeight>weightLimit){
         cout<<"Enter the extra fare per Kg(Birr): ";
    cin>>rate;
        extraCharge=(bagWeight - weightLimit)*rate;

    }
    cout<<"Enter your age: ";
    cin>>age;
    float discount=0;
    if (age<=0){
        cout<<"invalid!!";
    return 0;}
    else if (age<=12){ 
        discount=baseFare*0.5;
    }

    else if(age>=60){
        discount=baseFare*0.25;
    }
    
    
    cout<<"are you a student(y/n): ";
    cin>>isStud;
    if(isStud=='y'){
         discount+=baseFare*0.15;
    }
    totalFare=extraCharge+baseFare-discount;
    cout<<"route: "<<routeName<<endl;
    cout<<"Base fare of the trip is: "<<baseFare<<endl;
    cout<<"Extra charge of the bag is: "<<extraCharge<<endl;
    cout<<"The discount is: "<<discount<<endl;
    cout<<"Total fare is: "<<totalFare;
   
   
    return 0;
}
