#include<iostream>
#include<vector>
using namespace std;
int main (){

 vector<int>v;
 int choice;

 do
 {
cout<<"\n==========STUDENT MANGEMENT=========\n";
cout<<"1. insert marks \n";
cout<<"2. display the marks \n";
cout<<"3. delete the marks\n";
cout<<"4. update the marks\n";
cout<<"5.exit\n";
cout<<"Enter your choice : ";
cin>>choice;

switch(choice)
{
    case 1: 
    {
        int marks;
        cout<<"entr the marks";
        cin>>marks;
        v.push_back(marks);
        cout<<"marks added succeasfully. \n";
        break;
    }
    case 2: 
    {
        if(v.empty())
        {
          cout<<"marks are not available \n";
        }
        else
        {
          cout<<"stored marks \n";
          for(int i:v)
          {
            cout<<i<<" ";
            cout<<endl;
          }
          
            
        }
        break;
    }
    case 3: {
    
        int deletechoice;
        cout<<"1. delte from back \n";
        cout<<"2. delete from index \n";
        cin>>deletechoice;
    
    if( deletechoice == 1)
    {
     if(!v.empty())
     {
      v.pop_back();
      cout<<"marks are delletrd";
     }
     else
     {
      cout<<"vector is empty \n";  
     }
    }
    else if(deletechoice == 2)
    {
        int index;
        cout<<"enter index \n";
        cin>>index;
        if( index>=0 && index<v.size())
        {
        v.erase(v.begin()+index);
        cout<<"marks deletd succesfully";
        }
        else 
        {
            cout<<"invalid index";
        }
    }
    else
    {
        cout<<"invalid choice\n";
    }break;
    } 
    case 4: 
    {
        int index, newMark;
        cout << "Enter index to update: ";
        cin >> index;
       if (index >= 0 && index < v.size()) {
       cout << "Enter new mark: ";
       cin >> newMark;
       v[index] = newMark;
       cout << "Mark updated successfully!\n";
       } else {
       cout << "Invalid index!\n";
       }
       break;
    }
    case 5:
    {
        cout << "Exiting the program...\n";
        break;
    }
    default :
    cout<<"invalid choice;";
    break;
    
}


 }while(choice != 5);

return 0;


}