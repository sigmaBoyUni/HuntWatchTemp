#pragma once
#include <BNMIncludes.hpp>

#undef Vertex
#undef Index
namespace GlobalNamespace {
	enum class GPUBufferType : int
	{
		Vertex = 0,
		Index = 1
	};
}
