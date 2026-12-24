#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Itself
#undef Members
#undef WithMembers
namespace JetBrains {
	namespace Annotations {
		enum class ImplicitUseTargetFlags : int
		{
			Default = 1,
			Itself = 1,
			Members = 2,
			WithMembers = 3
		};
	}
}
