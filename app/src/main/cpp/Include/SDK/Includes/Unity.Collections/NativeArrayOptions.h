#pragma once
#include <BNMIncludes.hpp>

#undef UninitializedMemory
#undef ClearMemory
namespace Unity {
	namespace Collections {
		enum class NativeArrayOptions : int
		{
			UninitializedMemory = 0,
			ClearMemory = 1
		};
	}
}
