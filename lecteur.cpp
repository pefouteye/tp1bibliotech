#include <stdexcept>
#include "lecteur.h"

Lecteur::Lecteur(){

}
Lecteur::Lecteur(const std::string& id,const std::string& nom,const std::string& prenom) : identifiant_(id),nom_l(nom),prenom_l(prenom){

    if (identifiant_.empty()){
        throw std::invalid_argument("entrer un identifiant");
    }
     if (nom_l.empty()){
        throw std::invalid_argument("entrer le nomm du lecteur");
    }
}

std::string Lecteur::getId()const{

    return identifiant_;
}

std::string Lecteur::getnom()const{

    return nom_l;
}

std::string Lecteur::getPrenom()const{

    return prenom_l;
}
const std::vector<std::string>& Lecteur::getIsb_Emprunter() const{

    return isbn_emprunter;
}
void Lecteur::ajout_isbnEmprunt(const std::string& isbn){

    isbn_emprunter.emplace_back(isbn);
}