#ifndef AUTOR_H
#define AUTOR_H

#include <string>
#include "date.h"

class Autor {
    private :
        int identifiant_numerique ;
        std::string nom_ ;
        std::string prenom_ ;
        Date date_naissance_ ;

    public:
        Autor();
        Autor(int id ,const std::string& nom ,const std::string& prenom , const Date& date_naissance) ;

        
        int getId() const;

        std::string getName() const;

        std::string getPrenom() const;

        Date getdateNaissance() const;

        void affiche () const;

        
};
#endif