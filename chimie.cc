#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Flacon
{
private:
  string nom;
  double volume;
  double pH;

public:

    Flacon(std::string n,double v,double p)
    : nom(n),volume(v),pH(p){}
    std::ostream& etiquette(std::ostream&sortie) const{
    sortie<<nom<<":"<<volume<<"ml,pH"<<ph;
    return sortie;
    }
    Flacon operator+(const Flacon&autre) const{
    std::string nouveauNom = nom + "+" + autre.nom;
    double nouveauVolume=volume + autre.volume;
    double concentrationH = (volume*std::pow(10.00,-ph) + autre.volume*std::pow(10.0,-autreph))/nouveauVolume;
    double nouveauPh = -std::log10(concentrationH);
    return Flacon(nouveauNom,nouveauVolume,nouveauPh);
    }
    std::string getNom() const {return nom;}
    double getVolume() const {return volume;}
    double getPh() const {return ph;}
};
std::ostream&operator<<(std::ostream& sortie, const Flacon&f){
return f.etiquette(sortie);
}


};

/*******************************************
 * Ne rien modifier après cette ligne.
 *******************************************/

void afficher_melange(Flacon const& f1, Flacon const& f2)
{
  cout << "Si je mélange " << endl;
  cout << "\t\"" << f1 << "\"" << endl;
  cout << "avec" << endl;
  cout << "\t\"" << f2 << "\"" << endl;
  cout << "j'obtiens :" << endl;
  cout << "\t\"" << (f1 + f2) << "\"" << endl;
}

int main()
{
  Flacon flacon1("Eau", 600.0, 7.0);
  Flacon flacon2("Acide chlorhydrique", 500.0, 2.0);
  Flacon flacon3("Acide perchlorique",  800.0, 1.5);

  afficher_melange(flacon1, flacon2);
  afficher_melange(flacon2, flacon3);

  return 0;

}
