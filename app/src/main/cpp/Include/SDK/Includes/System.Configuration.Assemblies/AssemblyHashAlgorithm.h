#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef MD5
#undef SHA1
#undef SHA256
#undef SHA384
#undef SHA512
namespace System {
	namespace Configuration {
		namespace Assemblies {
			enum class AssemblyHashAlgorithm : int
			{
				None = 0,
				MD5 = 32771,
				SHA1 = 32772,
				SHA256 = 32780,
				SHA384 = 32781,
				SHA512 = 32782
			};
		}
	}
}
