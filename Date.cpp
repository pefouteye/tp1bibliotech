#include <iostream>
#include "date.h"

bool Date::isDate(int jour, int mois , int annee) const{

    // defini un jour et un mois valide
    if((jour < 1) || (jour > 31)) return false ;
    if((mois < 1) || (mois > 12)) return false ;

    //pour le mois de fevrier
    if((mois == 2) && (jour > 28)) return false ;

    //les mois de 30 jours
    if(((mois == 4) || (mois == 6) || (mois == 9) || (mois == 11)) && (jour > 30)) return false ;

    return true;
}
Date::Date(){

}
//constructeur
Date::Date(int jour  , int mois , int annee) : jour_(jour),mois_(mois),annee_(annee) {

    if(!isDate(jour,mois,annee)){
        throw std::invalid_argument("Date invalide!!") ;
    }
   
}

int Date::getjour() const{
    
    return jour_;
}

int Date::getmois() const{

    return mois_;
}

int Date::getannee() const{

    return annee_ ;
}
//Methode
std::string Date::afficher() const{

    return std::to_string(jour_)+ "/" + std::to_string(mois_)+ "/" + std::to_string(annee_);
}