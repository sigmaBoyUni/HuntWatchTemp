#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace PlayerLoop {
		struct PreUpdate
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.PlayerLoop", "PreUpdate", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			
		};
	}
}
