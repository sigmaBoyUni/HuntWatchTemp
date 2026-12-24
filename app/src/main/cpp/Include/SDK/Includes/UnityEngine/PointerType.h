#pragma once
#include <BNMIncludes.hpp>

#undef Mouse
#undef Touch
#undef Pen
namespace UnityEngine {
	enum class PointerType : int
	{
		Mouse = 0,
		Touch = 1,
		Pen = 2
	};
}
