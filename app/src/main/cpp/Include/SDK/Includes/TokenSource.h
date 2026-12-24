#pragma once
#include <BNMIncludes.hpp>

#undef UnicodeByteArray
#undef UTF8ByteArray
#undef ASCIIByteArray
#undef CharArray
#undef String
#undef NestedStrings
#undef Other
namespace GlobalNamespace {
	enum class TokenSource : int
	{
		UnicodeByteArray = 0,
		UTF8ByteArray = 1,
		ASCIIByteArray = 2,
		CharArray = 3,
		String = 4,
		NestedStrings = 5,
		Other = 6
	};
}
