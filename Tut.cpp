#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include <algorithm>
#include <functional>
#include <vector>

#include <iterator>

using namespace std ;




bool  commpareDesending  (int a , int b) 
{
    return a >  b;
}


void sortVectorAAdc  (vector<int>  &vect )
{

    sort(vect.begin() , vect.end());

}

void sortVectorADesc(vector <int> &vect)
{
    sort(vect.begin() , vect.end() , commpareDesending);

}

void sortAvectorLmamda (vector<int> &vect) 
{
   // auto s = [](int a , int b) {return a >b; };
    sort(vect.begin() ,  vect .end() );
}


class Singleton  {


   protected  : 
       Singleton(const std::string value) : value_(value){}
       static  Singleton  * singleton_ ; 
        string  value_ ;
    public : 
    Singleton(Singleton &otrher) = delete ;
    void operator = (const Singleton & singelton) = delete  ;
    static  Singleton * getInstance (const  string &value ) ;
    string Value() const  {
        return value_;
    }





};

bool  ends_with (const string & src  ,  const string &suffix)
{

    if(suffix.size() > src.size()) return false  ;
    return std::equal(suffix.rbegin() , suffix.rend() ,  src.rbegin());

}

string get_mime_type (const string  &path)
{


    if(ends_with(path, ".txt")) return "text file";
    return "text/plain";
}
class App  {



    


};





int main()
{


    cout <<  (char) 37 << endl; 
    string name  = "ayoub";
    cout <<  name<<endl;
    std::string::reverse_iterator  m = name.rbegin();
      
    
    std::string :: reverse_iterator ml = name.rend();
    cout <<  *ml <<endl ; 
    cout << "rend" <<endl  ;
    cout << *m <<endl ;
    return   1 ;

}