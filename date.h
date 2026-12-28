#ifndef DATE_H 
#define DATE_H

#include <string>


class Date{

    private:
       int jour_ ;
        int mois_;
        int annee_;
        bool isDate(int jour , int mois , int annee ) const;
    
    public:
    //constructeurs
        Date() ;
        Date(int jour , int mois , int annee );

        int getjour() const;

        int getmois() const;

        int getannee() const;

        
       //methode
        std::string afficher() const;

       
        
        
};
#endif