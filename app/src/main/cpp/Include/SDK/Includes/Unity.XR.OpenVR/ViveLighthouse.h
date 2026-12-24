#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace OpenVR {
			class ViveLighthouse : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.OpenVR", "ViveLighthouse", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				
			};
		}
	}
}
