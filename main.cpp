#include "auteur.h"
#include "biblioteque.h"


int main(){
    
    
    Autor w("E006","brolin","moffo",Date (5,4,2004)) ;
    Book livre5("black clover",Autor ("e0012","Ikaru","Nakamura",Date(14,2,1992)),"japonais","action",Date (02,11,2019),"45-879-989-789-421-06");
    Book livre("bonjur",Autor ("e0012","Ikaru","Nakamura",Date(14,2,1992)),"japonais","action",Date (02,11,2019),"45-879-989-789-421-01");
    
    Lecteur  a("ml478","ambassa","toto");
    Lecteur  k("kl478","brolin","tito");

    Emprunt x(Date(5,5,2022),livre.getIsbn(),a);
    Emprunt y(Date(5,5,2022),livre5.getIsbn(),k);

    Bibliotheque b("bibliotheque");
    
    b.ajouterLivre(livre);
    b.ajouterLivre(livre5);
    b.ajouterLecteur(a);
    b.ajouterLecteur(k);
    b.ajouterEmprunt(x);
    b.ajouterEmprunt(y);
    b.ajouterauteur(w);
    b.ajouterauteur(Autor ("e0012","Ikaru","Nakamura",Date(14,2,1992)));

    std::cout<<"livres : "<< b.getLivres().size() <<std::endl;

    for(const auto& auteur : b.getauteurs()) {

        std::cout<<" "<<auteur.getName()<<std::endl;
    }
    return 0;
}