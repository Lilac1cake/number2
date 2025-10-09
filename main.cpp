#include <iostream>
#include <bitset>

int main() {
    short a;
    short i;
    int m;
    std::cout<<"Enter a and i: ";
    std::cin>>a>>i;
    std::bitset<8>binary(a);
    std::cout<<a<<"="<<binary<<std::endl;
    
    int bit_value=(a>>i)&1;
    bool isEven(bit_value==1);
    if (isEven==true){
        std::cout<<(a>>1)<<"="<<std::bitset<8>(a>>1)<<std::endl;
        std::cout<<(a>>2)<<"="<<std::bitset<8>(a>>2)<<std::endl;
        std::cout<<(a>>3)<<"="<<std::bitset<8>(a>>3)<<std::endl;
    }
    else{
        std::cin>>m;
        bool isEven=(m>=5);
            if( isEven==true){
                std::cout<<"Enter m: ";
                std::cout<<m<<" is more than 5 on "<<(m-5);

            }
            
            else{
                std::cout<<m<<"is less than 5 on "<<(5-m);

            }
    
    }
    
    return 0;
}

/*int main() {
    int n;
    std::cout<<"Enter weekday number: ";
    std::cin>>n;
    switch(n){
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

}*/
