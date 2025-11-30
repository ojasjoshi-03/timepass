#include <iostream>
using namespace std;

int myStrLen(char str[]){
    int length=0;
    while(str[length]!='\0'){
        length++;
    }
    return length;

}

int myStrCpy(char dest[], const char src[]){
    int i=0;
    while(src[i]!=0){
        dest[i]=src[i];
        i++;
    }
    dest[i] = '\0';
}

int myStrCat(char dest[], char src[]){
    int i=0;
    while(dest[i]!='\0')
    {
        i++;
    }
    int j=0;
    while(src[j]!='\0'){
        dest[i]=src[j];
        i++;
        j++;
    } 
    dest[i]='\0';
}

int myStrRev(char src[])
{
    int start=0;
    int end=myStrLen(src)-1;
    while(start<end){
        char temp=src[start];
        src[start]=src[end];
        src[end]=temp;
        start++;
        end--;
    }

}

int main(){
    const int SIZE=100;
    char str1[SIZE], str2[SIZE];
    int choice;

    cout<<"Enter the First String"<<endl;
    cin.getline(str1,SIZE);
    cout<<"Enter the Second String"<<endl;
    cin.getline(str2, SIZE);

    do{
        cout<<"\n----String Operations menu----\n";
        cout <<"1.Lenght of strings"<<endl;
        cout <<"2.copy str1 to str 2\n";
        cout<<"3.concatenate string 2 to string 1";
        cout<<"4.Reverse the string 1";
        cout <<"5.exit";
        cout<<"enter choice";
        cin>>choice;
        cin.ignore();
          
        switch(choice){
            case 1:
                  cout<<"Length of string 1 ="<<myStrLen(str1)<<endl;
                  cout<<"Length of string 2 ="<<myStrLen(str2)<<endl;
                  break; 
            case 2:
            myStrCpy(str2,str1);
                  cout<<"copy string 1 into string 2 ="<<str2<<endl;
                  break;
            case 3:
            myStrCat(str1,str2);
                 cout <<"concatinating string 2 into string 1"<<str1<<endl;
                 break;
            case 4:
            myStrRev(str1);
             cout<<"reverse of string 1 "<<str1<<endl;
             break;
             
             case 5:
             cout<<"exiting"<<endl;
             break;

             default:
             cout<<"Invalid choice";
        }
                }while(choice!=5);
                return 0;

    }
