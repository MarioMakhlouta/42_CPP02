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

	// Comparison operators
	bool operator>(Fixed const& other) const;
	bool operator<(Fixed const& other) const;
	bool operator>=(Fixed const& other) const;
	bool operator<=(Fixed const& other) const;
	bool operator==(Fixed const& other) const;
	bool operator!=(Fixed const& other) const;

	// Arithmetic operators
	Fixed operator+(Fixed const& other) const;
	Fixed operator-(Fixed const& other) const;
	Fixed operator*(Fixed const& other) const;
	Fixed operator/(Fixed const& other) const;

	// Increment / Decrement
	Fixed& operator++(void);   // pre-increment
	Fixed operator++(int);     // post-increment
	Fixed& operator--(void);   // pre-decrement
	Fixed operator--(int);     // post-decrement

	static Fixed& min(Fixed& a, Fixed& b);
	static Fixed const& min(Fixed const& a, Fixed const& b);
	static Fixed& max(Fixed& a, Fixed& b);
	static Fixed const& max(Fixed const& a, Fixed const& b);

private:
	int _value;
	static const int _fractionalBits;
};

std::ostream& operator<<(std::ostream& out, Fixed const& f);

#endif
