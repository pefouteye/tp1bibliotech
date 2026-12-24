#ifndef AUTOR_H
#define AUTOR_H

#include <string>
#include "date.h"

class Autor {
    private :
        int identifiant_numerique ;
        std::string Nom_ ;
        std::string Prenom_ ;
        Date Datenaissance_ ;

    public:
        Autor();
        Autor(int id , std::string nom , std::string prenom , Date Datenaissance) ;

        void affiche () const;
        std::string getname() const;
        void setname(std::string name);
        

};
#endif