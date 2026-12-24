#pragma once
#include <BNMIncludes.hpp>

#undef Memory
#undef TextureHandle
#undef EnumSize
namespace GlobalNamespace {
	enum class InputVideoBufferType : int
	{
		Memory = 0,
		TextureHandle = 1,
		EnumSize = 2147483647
	};
}
