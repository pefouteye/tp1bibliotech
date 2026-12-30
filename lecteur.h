#ifndef LECTEUR_H
#define LECTEUR_H

#include <string>
#include <vector>

class Lecteur{
    private:
        std::string identifiant_;
        std::string nom_l;
        std::string prenom_l;
        std::vector<std::string> isbn_emprunter;

    public:
        Lecteur();
        Lecteur(const std::string& id,const std::string& nom,const std::string& prenom);

        std::string getId()const;

        std::string getnom()const;

        std::string getPrenom()const;

        const std::vector<std::string>& getIsb_Emprunter() const;
    //methodes
        void ajout_isbnEmprunt(const std::string& isbn);
        
};
#endif