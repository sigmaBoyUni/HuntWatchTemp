#pragma once
#include <BNMIncludes.hpp>

#undef NoTrickleDown
#undef TrickleDown
namespace UnityEngine {
	namespace UIElements {
		enum class TrickleDown : int
		{
			NoTrickleDown = 0,
			TrickleDown = 1
		};
	}
}
