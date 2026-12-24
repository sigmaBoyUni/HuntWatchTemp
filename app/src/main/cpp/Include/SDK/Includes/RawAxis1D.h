#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef LIndexTrigger
#undef LHandTrigger
#undef RIndexTrigger
#undef RHandTrigger
#undef LIndexTriggerCurl
#undef LIndexTriggerSlide
#undef LThumbRestForce
#undef LStylusForce
#undef RIndexTriggerCurl
#undef RIndexTriggerSlide
#undef RThumbRestForce
#undef RStylusForce
#undef LIndexTriggerForce
#undef RIndexTriggerForce
#undef Any
namespace GlobalNamespace {
	enum class RawAxis1D : int
	{
		None = 0,
		LIndexTrigger = 1,
		LHandTrigger = 4,
		RIndexTrigger = 2,
		RHandTrigger = 8,
		LIndexTriggerCurl = 16,
		LIndexTriggerSlide = 32,
		LThumbRestForce = 64,
		LStylusForce = 128,
		RIndexTriggerCurl = 256,
		RIndexTriggerSlide = 512,
		RThumbRestForce = 1024,
		RStylusForce = 2048,
		LIndexTriggerForce = 4096,
		RIndexTriggerForce = 8192,
		Any = -1
	};
}
