#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace PlayerLoop {
		struct PreLateUpdate
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.PlayerLoop", "PreLateUpdate", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			
		};
	}
}
