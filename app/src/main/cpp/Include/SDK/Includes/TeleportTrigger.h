#pragma once
#include <BNMIncludes.hpp>

#undef OnSelectExited
#undef OnSelectEntered
#undef OnActivated
#undef OnDeactivated
#undef OnSelectExit
#undef OnSelectEnter
#undef OnActivate
#undef OnDeactivate
namespace GlobalNamespace {
	enum class TeleportTrigger : int
	{
		OnSelectExited = 0,
		OnSelectEntered = 1,
		OnActivated = 2,
		OnDeactivated = 3,
		OnSelectExit = 0,
		OnSelectEnter = 1,
		OnActivate = 2,
		OnDeactivate = 3
	};
}
