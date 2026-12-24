#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Android {
			namespace LowLevel {
				struct AndroidSensorState
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.Android.LowLevel", "AndroidSensorState", BNM::Image("Unity.InputSystem.dll"));
					}
					
					static BNM::IL2CPP::Il2CppObject* kFormat;
					BNM::IL2CPP::Il2CppObject* data;
					
					
				};
			}
		}
	}
}
