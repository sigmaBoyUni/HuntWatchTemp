#pragma once
#include <BNMIncludes.hpp>

#undef IgnoreWhiteSpaces
#undef DoNotIgnoreWhiteSpaces
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class FromBase64TransformMode : int
			{
				IgnoreWhiteSpaces = 0,
				DoNotIgnoreWhiteSpaces = 1
			};
		}
	}
}
