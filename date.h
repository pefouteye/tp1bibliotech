#ifndef DATE_H 
#define DATE_H


class Date{

    private:
       int jour_ ;
        int mois_;
        int annee_;
        bool isDate(int jour , int mois , int annee ) const;
    
    public:
        Date() ;
       Date(int jour , int mois , int annee );
        
        void afficher() const;

        int getjour() const;

        int getmois() const;

        int getannee() const;

        int setjour(int jour);
        
};
#endif