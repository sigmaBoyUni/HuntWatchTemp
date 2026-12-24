#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Access
#undef Assign
#undef InstantiatedWithFixedConstructorSignature
#undef InstantiatedNoFixedConstructorSignature
namespace JetBrains {
	namespace Annotations {
		enum class ImplicitUseKindFlags : int
		{
			Default = 7,
			Access = 1,
			Assign = 2,
			InstantiatedWithFixedConstructorSignature = 4,
			InstantiatedNoFixedConstructorSignature = 8
		};
	}
}
