#pragma once
#include <string>
#include <cstdint>

//Has a unsigned int 'count' and a string 'value'
struct Token {
	uint32_t count;
	std::string value;
};