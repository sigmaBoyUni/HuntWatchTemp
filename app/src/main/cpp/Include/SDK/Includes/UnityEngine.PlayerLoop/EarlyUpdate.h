#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace PlayerLoop {
		struct EarlyUpdate
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.PlayerLoop", "EarlyUpdate", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			
		};
	}
}
