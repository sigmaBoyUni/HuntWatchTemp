#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Left
#undef Top
#undef Right
#undef Bottom
namespace GlobalNamespace {
	enum class VertexClipEdge : int
	{
		None = 0,
		Left = 1,
		Top = 2,
		Right = 4,
		Bottom = 8
	};
}
