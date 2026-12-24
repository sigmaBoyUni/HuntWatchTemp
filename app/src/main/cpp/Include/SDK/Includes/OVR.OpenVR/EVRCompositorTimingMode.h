#pragma once
#include <BNMIncludes.hpp>

#undef Implicit
#undef Explicit_RuntimePerformsPostPresentHandoff
#undef Explicit_ApplicationPerformsPostPresentHandoff
namespace OVR {
	namespace OpenVR {
		enum class EVRCompositorTimingMode : int
		{
			Implicit = 0,
			Explicit_RuntimePerformsPostPresentHandoff = 1,
			Explicit_ApplicationPerformsPostPresentHandoff = 2
		};
	}
}
