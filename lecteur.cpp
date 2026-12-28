#include "lecteur.h"

Lecteur::Lecteur(){

}
Lecteur::Lecteur(const std::string& id,const std::string& nom,const std::string& prenom) : identifiant_(id),nom_l(nom),prenom_l(prenom){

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