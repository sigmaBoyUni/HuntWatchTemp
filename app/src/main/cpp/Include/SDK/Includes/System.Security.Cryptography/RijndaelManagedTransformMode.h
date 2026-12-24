#pragma once
#include <BNMIncludes.hpp>

#undef Encrypt
#undef Decrypt
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class RijndaelManagedTransformMode : int
			{
				Encrypt = 0,
				Decrypt = 1
			};
		}
	}
}
