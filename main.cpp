#include <iostream>
#include "auteur.h"


int main(){
    Date d(5,4,2004);
    
    Autor w(45,"brolin","moffo",d) ;
    Autor q ;
    q = w ;  
    w.affiche();
    std::cout<<q.getName()<<std::endl ;

    std::cout<<" maintenant c'est : " << w.getName() <<std::endl;

    return 0;
}