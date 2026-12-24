#pragma once
#include <BNMIncludes.hpp>

#undef SameMachine
#undef SameProcess
#undef SameDomain
namespace System {
	namespace Configuration {
		namespace Assemblies {
			enum class AssemblyVersionCompatibility : int
			{
				SameMachine = 1,
				SameProcess = 2,
				SameDomain = 3
			};
		}
	}
}
