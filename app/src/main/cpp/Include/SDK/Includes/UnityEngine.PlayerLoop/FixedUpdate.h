#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace PlayerLoop {
		struct FixedUpdate
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.PlayerLoop", "FixedUpdate", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			
		};
	}
}
