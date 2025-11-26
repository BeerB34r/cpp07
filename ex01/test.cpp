#include <type_traits>
#include <iostream>
int	main() {
	std::cout << "std::is_const<const int>()" << std::is_const<const int>() << std::endl;
}
