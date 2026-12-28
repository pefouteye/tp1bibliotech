#include "emprunt.h"

Emprunt::Emprunt(){

}
Emprunt::Emprunt(const Date& date_emprunt,const std::string& isbn_book,const std::string& ID) : date_emprunt_(date_emprunt),isbn_book_(isbn_book),id_lecteur(ID){

}

Date Emprunt::getdateEmprunt() const{

return date_emprunt_;
}

std::string Emprunt::getisbnBook() const{

    return isbn_book_;
}

std::string Emprunt::getID() const{

    return id_lecteur;
}
