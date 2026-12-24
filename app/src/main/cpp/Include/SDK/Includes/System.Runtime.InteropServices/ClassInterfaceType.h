#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef AutoDispatch
#undef AutoDual
namespace System {
	namespace Runtime {
		namespace InteropServices {
			enum class ClassInterfaceType : int
			{
				None = 0,
				AutoDispatch = 1,
				AutoDual = 2
			};
		}
	}
}
