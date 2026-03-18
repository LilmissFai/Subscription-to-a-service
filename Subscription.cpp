#include <iostream>

using namespace std;

int main()
{
    srand(time(NULL));

    int daysUntilExpiration = rand () % 12;// This will generate a random number from 0 to 11
    cout << "Days until subscription expiration: " << daysUntilExpiration << endl;
    
    
    if (daysUntilExpiration == 0)
    {
        cout << "Your Subscription has expired." << endl;
       
    }

    else if (daysUntilExpiration == 1)
    {
    
     cout << "Your subscription expires within a day .Renew now and save 20%!" << endl; 
    }
    else if (daysUntilExpiration <= 5)
    {
        cout <<"Your subscription expires in :" << daysUntilExpiration << "  Renew now and Save 10%!" << endl; 
    }
    else if (daysUntilExpiration <= 10)
    {
       cout <<"Your Subscription will expire soon.Renew now!" << endl;  
    }
    else 
    {
        cout<< "You have an active subscription." << endl;

    }

    
    return 0;
    
}
