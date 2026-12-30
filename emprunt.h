#ifndef EMPRUNT_H
#define EMPRUNT_H

#include <string>
#include "date.h"
#include "lecteur.h"

class Emprunt{
    private:
        Date date_emprunt_;
        std::string isbn_book_;
        std::string id_lecteur_;
    public:
        Emprunt();
        Emprunt(const Date& date_emprunt,const std::string& isbn_book,Lecteur& ID);

        Date getdateEmprunt() const;

        std::string getisbnBook() const;

        std::string getID() const;

};
#endif