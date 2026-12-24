#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Android {
			class AndroidAccelerometer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Android", "AndroidAccelerometer", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				
			};
		}
	}
}
