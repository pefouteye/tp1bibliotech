#include <iostream>
#include  <string> 
#include "auteur.h"
#include "book.h"
#include "emprunt.h"
#include "lecteur.h"


int main(){
    
    
    Autor w("E006","brolin","moffo",Date (5,4,2004)) ;
    Book livre5("black clover",Autor ("e0012","Ikaru","Nakamura",Date(14,2,1992)),"japonais","action",Date (02,11,2019),"45-879-989-789-421-06");
    Book livre("bonjur",Autor ("e0012","Ikaru","Nakamura",Date(14,2,1992)),"japonais","action",Date (02,11,2019),"45-879-989-789-421-01");
    
    Lecteur  a("ml478","ambassa","toto");
    Lecteur t("er123","longla","pavel");
    Lecteur  az("ml478","ambassa","toto");
    Lecteur  at("ml478","ambassa","toto");
    Lecteur  alm("ml478","ambassa","toto");
    Lecteur  ac("ml478","ambassa","toto");

    Emprunt x(Date(5,5,2022),livre.getIsbn(),a);
    Emprunt f(Date(5,5,2022),livre.getIsbn(),az);
    Emprunt v(Date(5,5,2022),livre.getIsbn(),t);
    Emprunt n(Date(5,5,2022),livre5.getIsbn(),at);
    

    livre.ajoutEmprunt(x.getID());
    livre.ajoutEmprunt(v.getID());
    livre.ajoutEmprunt(n.getID());

    for(const std::string& id : livre.getanciensEmprunteur()){

        std::cout<<id<<" \n";
    }
    at.ajout_isbnEmprunt(x.getisbnBook());
    at.ajout_isbnEmprunt(n.getisbnBook());
    
    std::cout<<livre.getTitle()<<"\n";

    std::cout<<"\n";

    for(const std::string& isbn : at.getIsb_Emprunter()){
        std::cout<<isbn<<" \n";
    }
    return 0;
}