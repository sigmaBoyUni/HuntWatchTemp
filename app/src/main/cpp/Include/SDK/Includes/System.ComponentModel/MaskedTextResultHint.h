#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef CharacterEscaped
#undef NoEffect
#undef SideEffect
#undef Success
#undef AsciiCharacterExpected
#undef AlphanumericCharacterExpected
#undef DigitExpected
#undef LetterExpected
#undef SignedDigitExpected
#undef InvalidInput
#undef PromptCharNotAllowed
#undef UnavailableEditPosition
#undef NonEditPosition
#undef PositionOutOfRange
namespace System {
	namespace ComponentModel {
		enum class MaskedTextResultHint : int
		{
			Unknown = 0,
			CharacterEscaped = 1,
			NoEffect = 2,
			SideEffect = 3,
			Success = 4,
			AsciiCharacterExpected = -1,
			AlphanumericCharacterExpected = -2,
			DigitExpected = -3,
			LetterExpected = -4,
			SignedDigitExpected = -5,
			InvalidInput = -51,
			PromptCharNotAllowed = -52,
			UnavailableEditPosition = -53,
			NonEditPosition = -54,
			PositionOutOfRange = -55
		};
	}
}
