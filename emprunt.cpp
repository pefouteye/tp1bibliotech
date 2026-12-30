#include "emprunt.h"
#include <stdexcept>
Emprunt::Emprunt(){

}
Emprunt::Emprunt(const Date& date_emprunt,const std::string& isbn_book,Lecteur& ID) : date_emprunt_(date_emprunt),isbn_book_(isbn_book),id_lecteur_(ID.getId()){

    if(isbn_book_.empty()){
        throw  std::invalid_argument("entrer un isbn");
    }
}

Date Emprunt::getdateEmprunt() const{

return date_emprunt_;
}

std::string Emprunt::getisbnBook() const{

    return isbn_book_;
}

std::string Emprunt::getID() const{

    return id_lecteur_;
}
