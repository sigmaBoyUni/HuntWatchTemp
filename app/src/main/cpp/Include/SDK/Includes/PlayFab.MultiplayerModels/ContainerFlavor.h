#pragma once
#include <BNMIncludes.hpp>

#undef ManagedWindowsServerCore
#undef CustomLinux
#undef ManagedWindowsServerCorePreview
#undef Invalid
namespace PlayFab {
	namespace MultiplayerModels {
		enum class ContainerFlavor : int
		{
			ManagedWindowsServerCore = 0,
			CustomLinux = 1,
			ManagedWindowsServerCorePreview = 2,
			Invalid = 3
		};
	}
}
