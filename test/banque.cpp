#include <iostream>

class	Banc
{
	private :
		int	solde;
	public :
		Banc(int initialSolde);
		Banc(const Banc& other);
		~Banc();
		Banc&	operator=(const Banc& other);

		void	deposer(int deposit);
		int		getRetrait(int retrait);
		int		getSolde() const;
};

Banc::Banc(int initialSolde) : solde(initialSolde)
{
	std::cout << "constructeur appelé" << std::endl;
}

Banc::~Banc()
{
	std::cout << "Destructeur appelé" << std::endl;
}

Banc::Banc(const Banc& other)
{
	this->solde = other.solde;
	std::cout << "constructeur de copie appelé" << std::endl;
}

Banc&	Banc::operator=(const Banc& other)
{
	std::cout << "Banc assignement operator called" << std::endl;
	if (this != &other)
		solde = other.solde;
	return (*this);
}

void	Banc::deposer(int deposit)
{
	if (deposit <= 0)
		throw "Le montant de depot doit etre positif !";
	solde += deposit;
	std::cout << "Nouveau solde apres depot : " << solde << std::endl;
}

int	Banc::getRetrait(int retrait)
{
	if (retrait <= 0)
		throw "Montant <= 0 !";
	else if (solde < retrait)
		throw "Solde <= Retrait ! solde insuffisant!!!!!";
	solde -= retrait;
	std::cout << "Nouveau solde apres retrait : " << solde << std::endl;
	return (retrait);
}

int	Banc::getSolde() const
{
	return solde;
}

int main()
{
	try
	{
		Banc compte(1000);

		std::cout << "tentative de retrait de 500 balles... " << std::endl;
		int retrait = compte.getRetrait(500);
		std::cout << "RETRAIT EFFECTUÉ : " << retrait << " balles,  Solde apres retrait : " << compte.getSolde() << " balles" << std::endl;

		std::cout << "\nTentative de depot de 400 balles..." << std::endl;
		compte.deposer(400);

		std::cout << "\nTentative de retrait de 2000 balles" << std::endl;
		compte.getRetrait(2000);
	}
	catch (const char* msg)
	{
		std::cout << "Erreur: " << msg << std::endl;
	}
	return 0;
}