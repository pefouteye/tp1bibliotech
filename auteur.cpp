#include <iostream>
#include "auteur.h"
#include "date.h"

 Autor::Autor(){

 }
 Autor::Autor(int id , const std::string& nom ,const std::string& prenom ,const Date& date_naissance) : identifiant_numerique(id) , nom_(nom) , prenom_(prenom) , date_naissance_(date_naissance){

        }

void Autor::affiche () const{
    std::cout<< "nom de l'auteur :"<< nom_ <<std::endl;
}
std::string Autor::getName() const{
    return nom_ ;
}