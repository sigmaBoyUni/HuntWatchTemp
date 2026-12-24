#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace PlayerLoop {
		struct Initialization
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.PlayerLoop", "Initialization", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			
		};
	}
}
