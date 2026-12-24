#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			namespace Input {
				class OculusGoController : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.XR.Oculus.Input", "OculusGoController", BNM::Image("Unity.XR.Oculus.dll"));
					}
					
					
					
				};
			}
		}
	}
}
