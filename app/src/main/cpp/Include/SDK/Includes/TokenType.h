#pragma once
#include <BNMIncludes.hpp>

#undef NONE
#undef CURLY_OPEN
#undef CURLY_CLOSE
#undef SQUARED_OPEN
#undef SQUARED_CLOSE
#undef COLON
#undef COMMA
#undef STRING
#undef NUMBER
#undef TRUE
#undef FALSE
#undef $NULL
namespace GlobalNamespace {
	enum class TokenType : BNM::Types::byte
	{
		NONE = 0,
		CURLY_OPEN = 1,
		CURLY_CLOSE = 2,
		SQUARED_OPEN = 3,
		SQUARED_CLOSE = 4,
		COLON = 5,
		COMMA = 6,
		STRING = 7,
		NUMBER = 8,
		TRUE = 9,
		FALSE = 10,
		$NULL = 11
	};
}
