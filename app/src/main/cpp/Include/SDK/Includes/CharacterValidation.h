#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Integer
#undef Decimal
#undef Alphanumeric
#undef Name
#undef EmailAddress
namespace GlobalNamespace {
	enum class CharacterValidation : int
	{
		None = 0,
		Integer = 1,
		Decimal = 2,
		Alphanumeric = 3,
		Name = 4,
		EmailAddress = 5
	};
}
