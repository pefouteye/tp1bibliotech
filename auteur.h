#ifndef AUTOR_H
#define AUTOR_H

#include <string>
#include "date.h"

class Autor {
    private :
        std::string identifiant_numerique ;
        std::string nom_ ;
        std::string prenom_ ;
        Date date_naissance_ ;

    public:
        //constructeur
        Autor();
        Autor(const std::string id ,const std::string& nom ,const std::string& prenom , const Date& date_naissance) ;

        //getteurs
        std::string getId() const;

        std::string getName() const;

        std::string getPrenom() const;

        Date getdateNaissance() const;

        //methode
        std::string affiche () const;

        
};
#endif