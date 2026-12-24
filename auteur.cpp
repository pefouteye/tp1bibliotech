#include <iostream>
#include "auteur.h"
#include "date.h"

 Autor::Autor(){

 }
 Autor::Autor(int id , std::string nom , std::string prenom , Date Datenaissance) : identifiant_numerique(id) , Nom_(nom) , Prenom_(prenom) , Datenaissance_(Datenaissance){

        }

void Autor::affiche () const{
    std::cout<< "nom de l'auteur :"<< Nom_ <<std::endl;
}
std::string Autor::getname() const{
    return Nom_ ;
}
void Autor::setname(std::string name){
    Nom_ = name ;
}