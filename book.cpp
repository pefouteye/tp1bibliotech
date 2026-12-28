#include "auteur.h"
#include "date.h"
#include "book.h"

Book::Book(){

}    
Book::Book(const std::string& title ,const Autor& auteur ,const  std::string& language ,const std::string& genre ,const Date& publication ,const std::string& isbn ) : title_(title) ,auteur_(auteur),language_(language),genre_(genre),publication_(publication),isbn_(isbn){

}
const std::string Book::getTitle() const{

    return title_;
}
const Autor Book::getAuteur() const{

    return auteur_;
}
const std::string Book::getLanguage() const{

    return language_;
}
const std::string Book::getGenre() const{

    return genre_;
}
const Date Book::getPublication() const{

    return publication_;
}
const std::string Book::getIsbn() const{

    return isbn_ ;
}
void Book::ajoutEmprunt(const std::string& id){

    anciens_emprunteur.emplace_back(id);
}
const std::vector<std::string>& Book::getanciensEmprunteur() const{

    return anciens_emprunteur;
}