#pragma once
#include <BNMIncludes.hpp>

#undef ContainedInAnotherAssembly
#undef ContainedInManifestFile
#undef Embedded
namespace System {
	namespace Reflection {
		enum class ResourceLocation : int
		{
			ContainedInAnotherAssembly = 2,
			ContainedInManifestFile = 4,
			Embedded = 1
		};
	}
}
