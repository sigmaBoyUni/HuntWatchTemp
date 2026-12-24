#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef ASCIICapable
#undef NumbersAndPunctuation
#undef URL
#undef NumberPad
#undef PhonePad
#undef NamePhonePad
#undef EmailAddress
#undef NintendoNetworkAccount
#undef Social
#undef Search
#undef DecimalPad
#undef OneTimeCode
namespace UnityEngine {
	enum class TouchScreenKeyboardType : int
	{
		Default = 0,
		ASCIICapable = 1,
		NumbersAndPunctuation = 2,
		URL = 3,
		NumberPad = 4,
		PhonePad = 5,
		NamePhonePad = 6,
		EmailAddress = 7,
		NintendoNetworkAccount = 8,
		Social = 9,
		Search = 10,
		DecimalPad = 11,
		OneTimeCode = 12
	};
}
