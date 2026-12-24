#pragma once
#include <BNMIncludes.hpp>

#undef Standard
#undef Autocorrected
#undef IntegerNumber
#undef DecimalNumber
#undef Alphanumeric
#undef Name
#undef EmailAddress
#undef Password
#undef Pin
#undef Custom
namespace GlobalNamespace {
	enum class ContentType : int
	{
		Standard = 0,
		Autocorrected = 1,
		IntegerNumber = 2,
		DecimalNumber = 3,
		Alphanumeric = 4,
		Name = 5,
		EmailAddress = 6,
		Password = 7,
		Pin = 8,
		Custom = 9
	};
}
