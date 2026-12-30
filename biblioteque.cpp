#include "biblioteque.h"
    
    Bibliotheque::Bibliotheque(const std::string& nom) : nom(nom) {

    }

    const std::vector<Book>& Bibliotheque::getLivres() const {
        return books;
    }

    const std::vector<Lecteur>& Bibliotheque::getLecteurs() const {
        return lecteurs;
    }

    const std::vector<Emprunt>& Bibliotheque::getEmprunts() const {
        return emprunts;
    }
    const std::vector<Autor>& Bibliotheque::getauteurs() const {
        return auteurs;
    }

    void Bibliotheque::ajouterLivre(const Book& livre) {
        books.push_back(livre);
    }

    void Bibliotheque::ajouterLecteur(const Lecteur& lecteur) {
        lecteurs.push_back(lecteur);
    }

    void Bibliotheque::ajouterEmprunt(const Emprunt& emprunt) {
        emprunts.push_back(emprunt);
    }
    void Bibliotheque::ajouterauteur(const Autor& auteur) {

        // Vérifier si l'auteur est déjà présent dans la bibliothèque
      
        auteurs.push_back(auteur);
    }