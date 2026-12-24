#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Android {
			namespace LowLevel {
				struct AndroidDeviceCapabilities
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.Android.LowLevel", "AndroidDeviceCapabilities", BNM::Image("Unity.InputSystem.dll"));
					}
					
					BNM::Structures::Mono::String* deviceDescriptor;
					int productId;
					int vendorId;
					bool isVirtual;
					BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* motionAxes;
					int inputSources;
					
					
				};
			}
		}
	}
}
