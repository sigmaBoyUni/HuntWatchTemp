#pragma once
#include <BNMIncludes.hpp>

#undef ptSubject
#undef ptClip
namespace Pathfinding {
	namespace ClipperLib {
		enum class PolyType : int
		{
			ptSubject = 0,
			ptClip = 1
		};
	}
}
