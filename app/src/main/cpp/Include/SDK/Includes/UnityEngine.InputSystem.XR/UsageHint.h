#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			struct UsageHint
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "UsageHint", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Mono::String* content;
				
				
			};
		}
	}
}
