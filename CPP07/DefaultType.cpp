#include <iostream>

template < typename T = float >//si je te dis pas de quel type il est choisi ce type par defaut
class Vertex
{
	public :
		Vertex(T const & x, T const & y, T const & z) : _x(x), _y(y), _z(z) {}
		~vertex(void) {}

		T const & getX(void) const { return this->_x; }
		T const & getY(void) const { return this->_y; }
		T const & getZ(void) const { return this->_z; }

	private :
		T const _x;
		T const _y;
		T const _z;

		Vertex(void);
		//le constructeur par defaut est privé, il est impossible d utiliser une instance sans lui passer de parametre
		//donc il sera obligé d utiliser le constructeur avec paramaetre
};

template <typename T>
std::ostream & operator<<(std::ostream & o, Vertex<T> const & v)//-> le template d une surcharge de fonction
{
	std::cout.precision(1);
	o << setiosflags(std::los::fixed);
	o << "Vertex( ";
	o << v.getX() << ", ";
	o << v.getY() << ", ";
	o << v.getZ();
	o << " )";
	return (0);
}

int main()
{
	
}