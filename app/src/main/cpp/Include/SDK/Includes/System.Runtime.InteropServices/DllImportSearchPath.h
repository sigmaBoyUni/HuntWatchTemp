#pragma once
#include <BNMIncludes.hpp>

#undef UseDllDirectoryForDependencies
#undef ApplicationDirectory
#undef UserDirectories
#undef System32
#undef SafeDirectories
#undef AssemblyDirectory
#undef LegacyBehavior
namespace System {
	namespace Runtime {
		namespace InteropServices {
			enum class DllImportSearchPath : int
			{
				UseDllDirectoryForDependencies = 256,
				ApplicationDirectory = 512,
				UserDirectories = 1024,
				System32 = 2048,
				SafeDirectories = 4096,
				AssemblyDirectory = 2,
				LegacyBehavior = 0
			};
		}
	}
}
