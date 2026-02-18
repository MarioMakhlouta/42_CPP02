#ifndef FIXED_HPP
# define FIXED_HPP

# include <ostream>

class Fixed {
public:
	Fixed();
	Fixed(int const value);
	Fixed(float const value);
	Fixed(Fixed const& other);
	Fixed& operator=(Fixed const& other);
	~Fixed();

	int getRawBits(void) const;
	void setRawBits(int const raw);

	float toFloat(void) const;
	int toInt(void) const;

private:
	int _value;
	static const int _fractionalBits;
};

std::ostream& operator<<(std::ostream& out, Fixed const& f);

#endif
