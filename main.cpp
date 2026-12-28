#include <iostream>
#include  <string> 
#include "auteur.h"
#include "book.h"
#include "emprunt.h"
#include "lecteur.h"


int main(){
    
    
    Autor w("E006","brolin","moffo",Date (5,4,2004)) ;
    Book livre5("black clover",Autor ("e0012","Ikaru","Nakamura",Date(14,2,1992)),"japonais","action",Date (02,11,2019),"45-879-989-789-421-06");
    Book livre("black clover",Autor ("e0012","Ikaru","Nakamura",Date(14,2,1992)),"japonais","action",Date (02,11,2019),"45-879-989-789-421-01");
    
    Lecteur  a("ml478","ambassa","toto");
    Lecteur t("er123","longla","pavel");
    Lecteur  az("ml478","ambassa","toto");
    Lecteur  at("ml478","ambassa","toto");
    Lecteur  alm("ml478","ambassa","toto");
    Lecteur  ac("ml478","ambassa","toto");

    Emprunt x(Date(5,5,2022),livre.getIsbn(),a.getId());
    Emprunt f(Date(5,5,2022),livre.getIsbn(),az.getId());
    Emprunt v(Date(5,5,2022),livre.getIsbn(),t.getId());
    Emprunt n(Date(5,5,2022),livre.getIsbn(),at.getId());
    Emprunt r(Date(5,5,2022),livre.getIsbn(),alm.getId());
    Emprunt h(Date(5,5,2022),livre.getIsbn(),ac.getId());
    

    livre.ajoutEmprunt(x.getID());
    livre.ajoutEmprunt(v.getID());
    livre.ajoutEmprunt(n.getID());

    for(const std::string& id : livre.getanciensEmprunteur()){
        std::cout<<id<<" \n";
    }
    
    std::cout<<"ceparations"<<"\n";
    std::cout<<"\n";
    livre5.ajoutEmprunt(x.getID());
    livre5.ajoutEmprunt(r.getID());
    livre5.ajoutEmprunt(h.getID());
    livre5.ajoutEmprunt(f.getID());


    for(const std::string& id : livre.getanciensEmprunteur()){
        std::cout<<id<<" \n";
    }
    
    return 0;
}