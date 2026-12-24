#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace GoogleVr {
			class DaydreamHMD : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.GoogleVr", "DaydreamHMD", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				
			};
		}
	}
}
