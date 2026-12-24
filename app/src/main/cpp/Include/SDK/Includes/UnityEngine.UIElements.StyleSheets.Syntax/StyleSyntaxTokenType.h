#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef String
#undef Number
#undef Space
#undef SingleBar
#undef DoubleBar
#undef DoubleAmpersand
#undef Comma
#undef SingleQuote
#undef Asterisk
#undef Plus
#undef QuestionMark
#undef HashMark
#undef ExclamationPoint
#undef OpenBracket
#undef CloseBracket
#undef OpenBrace
#undef CloseBrace
#undef LessThan
#undef GreaterThan
#undef End
namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			namespace Syntax {
				enum class StyleSyntaxTokenType : int
				{
					Unknown = 0,
					String = 1,
					Number = 2,
					Space = 3,
					SingleBar = 4,
					DoubleBar = 5,
					DoubleAmpersand = 6,
					Comma = 7,
					SingleQuote = 8,
					Asterisk = 9,
					Plus = 10,
					QuestionMark = 11,
					HashMark = 12,
					ExclamationPoint = 13,
					OpenBracket = 14,
					CloseBracket = 15,
					OpenBrace = 16,
					CloseBrace = 17,
					LessThan = 18,
					GreaterThan = 19,
					End = 20
				};
			}
		}
	}
}
