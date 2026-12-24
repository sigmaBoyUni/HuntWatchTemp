#pragma once
#include <BNMIncludes.hpp>

#undef General
#undef Decimal
#undef DecimalForceSigned
#undef Hexadecimal
namespace GlobalNamespace {
	enum class NumberFormatKind : BNM::Types::byte
	{
		General = 0,
		Decimal = 1,
		DecimalForceSigned = 2,
		Hexadecimal = 3
	};
}
