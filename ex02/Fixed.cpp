#include "Fixed.hpp"
#include <iostream>
#include <cmath>

const int Fixed::_fractionalBits = 8;

Fixed::Fixed() : _value(0) {}

Fixed::Fixed(int const value) : _value(value << _fractionalBits) {}

Fixed::Fixed(float const value) : _value(static_cast<int>(roundf(value * (1 << _fractionalBits)))) {}

Fixed::Fixed(Fixed const& other) : _value(other._value) {}

Fixed& Fixed::operator=(Fixed const& other) {
	if (this != &other)
		_value = other._value;
	return *this;
}

Fixed::~Fixed() {}

int Fixed::getRawBits(void) const {
	return _value;
}

void Fixed::setRawBits(int const raw) {
	_value = raw;
}

float Fixed::toFloat(void) const {
	return static_cast<float>(_value) / (1 << _fractionalBits);
}

int Fixed::toInt(void) const {
	return _value >> _fractionalBits;
}

bool Fixed::operator>(Fixed const& other) const {
	return _value > other._value;
}

bool Fixed::operator<(Fixed const& other) const {
	return _value < other._value;
}

bool Fixed::operator>=(Fixed const& other) const {
	return _value >= other._value;
}

bool Fixed::operator<=(Fixed const& other) const {
	return _value <= other._value;
}

bool Fixed::operator==(Fixed const& other) const {
	return _value == other._value;
}

bool Fixed::operator!=(Fixed const& other) const {
	return _value != other._value;
}

Fixed Fixed::operator+(Fixed const& other) const {
	Fixed result;
	result.setRawBits(_value + other._value);
	return result;
}

Fixed Fixed::operator-(Fixed const& other) const {
	Fixed result;
	result.setRawBits(_value - other._value);
	return result;
}

Fixed Fixed::operator*(Fixed const& other) const {
	Fixed result;
	result.setRawBits((static_cast<long>(_value) * other._value) >> _fractionalBits);
	return result;
}

Fixed Fixed::operator/(Fixed const& other) const {
	Fixed result;
	result.setRawBits((static_cast<long>(_value) << _fractionalBits) / other._value);
	return result;
}

Fixed& Fixed::operator++(void) {
	_value += 1;
	return *this;
}

Fixed Fixed::operator++(int) {
	Fixed tmp(*this);
	_value += 1;
	return tmp;
}

Fixed& Fixed::operator--(void) {
	_value -= 1;
	return *this;
}

Fixed Fixed::operator--(int) {
	Fixed tmp(*this);
	_value -= 1;
	return tmp;
}

Fixed& Fixed::min(Fixed& a, Fixed& b) {
	return (a < b) ? a : b;
}

Fixed const& Fixed::min(Fixed const& a, Fixed const& b) {
	return (a < b) ? a : b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b) {
	return (a > b) ? a : b;
}

Fixed const& Fixed::max(Fixed const& a, Fixed const& b) {
	return (a > b) ? a : b;
}

std::ostream& operator<<(std::ostream& out, Fixed const& f) {
	out << f.toFloat();
	return out;
}
