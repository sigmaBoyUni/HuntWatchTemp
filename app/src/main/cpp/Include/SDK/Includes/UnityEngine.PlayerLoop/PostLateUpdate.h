#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace PlayerLoop {
		struct PostLateUpdate
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.PlayerLoop", "PostLateUpdate", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			
		};
	}
}
