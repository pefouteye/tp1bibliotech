#include <iostream>
#include <string>
#include "auteur.h"
#include "date.h"

 Autor::Autor(){

 }
 Autor::Autor(const std::string id , const std::string& nom ,const std::string& prenom ,const Date& date_naissance) : identifiant_numerique(id) , nom_(nom) , prenom_(prenom) , date_naissance_(date_naissance){

 }
  std::string Autor::getId() const{

    return identifiant_numerique;
  }

std::string Autor::getName() const{
    return nom_ ;
}
 std::string Autor::getPrenom() const{

    return  prenom_ ;
 }

Date Autor::getdateNaissance() const{

    return  date_naissance_ ;
}
std::string Autor::affiche () const{

    return nom_ ;
}