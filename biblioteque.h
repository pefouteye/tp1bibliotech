#ifndef BIBLIOTEQUE_H
#define BIBLIOTEQUE_H

#include <iostream>
#include <string>
#include "book.h"
#include "lecteur.h"
#include "emprunt.h"
#include "auteur.h"
#include <vector>
#include <algorithm>

class Bibliotheque {
    private:
        std::string nom;
        std::vector<Book> books;
        std::vector<Lecteur> lecteurs;
        std::vector<Emprunt> emprunts;
        std::vector<Autor> auteurs;
    public:
        Bibliotheque(const std::string& nom) ;

        const std::vector<Book>& getLivres() const; 

        const std::vector<Lecteur>& getLecteurs() const;

        const std::vector<Emprunt>& getEmprunts() const;

        const std::vector<Autor>& getauteurs() const;
        
        void ajouterLivre(const Book& livre);

        void ajouterLecteur(const Lecteur& lecteur);

        void ajouterEmprunt(const Emprunt& emprunt);

        void ajouterauteur(const Autor& auteur);
};


#endif // BIBLIOTEQUE_H
