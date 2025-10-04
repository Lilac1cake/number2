#include <iostream>
#include <bitset>
/*int main() {
    short a;
    short i;
    int m;
    std::cin>>a>>i;
    std::bitset<8>b2=a;
    std::bitset<8>bits(a);
    //std::cout<<b2.to_string()<<std::endl;
    bool bitset=bits.test(i);
    bool isEven=bitset;
    if (isEven==true){
        std::cout<<(a>>3)<<std::endl;
    }
    else{
        std::cin>>m;
        bool isEven=(m>=5);
            if( isEven==true){
                std::cout<<m<<" is more than 5 on "<<(m-5);

            }
            else{
                std::cout<<m<<"is less than 5 on "<<(5-m);
            }
    }




    return 0;
}*/
int main(){
    int weekday_number;
    std::cin>>weekday_number;
    switch(weekday_number){
        case 0:std::cout<<"Monday";break;
        case 1:std::cout<<"Tuesday";break;
        case 2:std::cout<<"Wednesday";break;
        case 3:std::cout<<"Thursday";break;
        case 4:std::cout<<"Friday";break;
        case 5:std::cout<<"Saturday";break;
        case 6:std::cout<<"Sunday";break;
        default: std::cout<<"Unknown weekday";
    }




    return 0;

}