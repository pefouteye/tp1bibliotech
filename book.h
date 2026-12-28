#ifndef BOOK_H
#define BOOK_H

#include <string>
#include "auteur.h"
#include "date.h"
#include <vector>

class Book {
    private :
        std::string title_;
        Autor auteur_ ;
        std::string language_  ;
        std::string genre_ ;
        Date publication_;
        std::string isbn_;
        std::vector<std::string> anciens_emprunteur;

    public:
    //constructeurs
        Book(); 

        Book(const std::string& title ,const Autor& auteur ,const  std::string& language ,const std::string& genre ,const Date& publication ,const std::string& isbn ) ;

        const std::string getTitle() const;

        const Autor getAuteur() const;

        const std::string getLanguage() const;

        const std::string getGenre() const;

        const Date getPublication() const;

        const std::string getIsbn() const;

        const std::vector<std::string>& getanciensEmprunteur() const;
    //methodes
        void ajoutEmprunt(const std::string& id);

};
#endif