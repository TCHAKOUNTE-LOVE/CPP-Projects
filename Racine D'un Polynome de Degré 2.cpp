#include <iostream>
#include <cmath>

int main()
{
	std::cout << "Voici un polynome de Degre 2 \n" << "ax^2+bx+c \n"; // On montre l'équation à l'utilisateur

		int a{}, b{}, c{};  // On pose a, b et c

	std::cout << "Entre la valeur de a \n"; // On demande à l'utilisateur d'enter la valeur de a
		std::cin >> a; // L'utilisateur doit entrer la valeur de a

	std::cout << "Entre la valeur de b \n"; // On demande à l'utilisateur d'enter la valeur de b
		std::cin >> b; // L'utilisateur doit entrer la valeur de b

	std::cout << "Entre la valeur de c \n"; // On demande à l'utilisateur d'enter la valeur de c
		std::cin >> c; // L'utilisateur doit entrer la valeur de c

	int delta {( b * b ) - ( 4 * a * c )}; // On calcul le Delta avec les données fournis par l'utilisateur 
		
	std::cout << "\n" << "Delta = " << delta; // On affiche le delta à l'utilisateur

	std::cout << "\nx1 : " << ( - b - std::sqrt(delta) ) / (2.0 * a); // On calcul et montre la 1er racine de delta

	std::cout << "\nx2 : " << (-b + std::sqrt(delta)) / (2.0 * a); // On calcul et montre la 2nd racine de delta

	return 0;
}