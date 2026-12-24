#pragma once
#include <BNMIncludes.hpp>

#undef Off
#undef EditorAndRuntime
#undef RuntimeOnly
namespace UnityEngine {
	namespace Events {
		enum class UnityEventCallState : int
		{
			Off = 0,
			EditorAndRuntime = 1,
			RuntimeOnly = 2
		};
	}
}
