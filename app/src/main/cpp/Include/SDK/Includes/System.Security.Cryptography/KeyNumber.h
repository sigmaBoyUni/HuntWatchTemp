#pragma once
#include <BNMIncludes.hpp>

#undef Exchange
#undef Signature
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class KeyNumber : int
			{
				Exchange = 1,
				Signature = 2
			};
		}
	}
}
