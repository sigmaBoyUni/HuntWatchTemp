#pragma once
#include <BNMIncludes.hpp>

#undef InterfaceIsDual
#undef InterfaceIsIUnknown
#undef InterfaceIsIDispatch
#undef InterfaceIsIInspectable
namespace System {
	namespace Runtime {
		namespace InteropServices {
			enum class ComInterfaceType : int
			{
				InterfaceIsDual = 0,
				InterfaceIsIUnknown = 1,
				InterfaceIsIDispatch = 2,
				InterfaceIsIInspectable = 3
			};
		}
	}
}
