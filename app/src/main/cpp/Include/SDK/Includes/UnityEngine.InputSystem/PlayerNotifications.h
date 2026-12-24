#pragma once
#include <BNMIncludes.hpp>

#undef SendMessages
#undef BroadcastMessages
#undef InvokeUnityEvents
#undef InvokeCSharpEvents
namespace UnityEngine {
	namespace InputSystem {
		enum class PlayerNotifications : int
		{
			SendMessages = 0,
			BroadcastMessages = 1,
			InvokeUnityEvents = 2,
			InvokeCSharpEvents = 3
		};
	}
}
