//Electricity Bill 
/*#include<iostream>
using namespace std;

int main(){

    int units;

    cout<<"enter unit : ";
    cin>>units;

    if(units>0 && units<=100 ){
        cout<<"Total Bill = "<< (units*5);
    }
    else if (units>=101 && units<=200){
        cout<<"Total Bill = "<< (units*7);
    }else{
        cout<<"Total Bill = "<<( units*10);
    }
    return 0;


}*/

//professional logic 

#include<iostream>
using namespace std;

int main(){

    int units;

    cout<<"enter unit : ";
    cin>>units;


    if (units < 0)
{
    cout << "Invalid Units";
}
else if (units <= 100)
{
    cout << "Total Bill = " << units * 5;
}
else if (units <= 200)
{
    cout << "Total Bill = " << units * 7;
}
else
{
    cout << "Total Bill = " << units * 10;
}
}