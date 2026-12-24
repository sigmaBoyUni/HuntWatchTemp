#pragma once
#include <BNMIncludes.hpp>

#undef LetterLike
#undef Symbol
#undef Symbol2
#undef WhiteSpace
namespace GlobalNamespace {
	enum class CharacterType : int
	{
		LetterLike = 0,
		Symbol = 1,
		Symbol2 = 2,
		WhiteSpace = 3
	};
}
