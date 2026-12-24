#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace PlayerLoop {
		struct Update
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.PlayerLoop", "Update", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			
		};
	}
}
