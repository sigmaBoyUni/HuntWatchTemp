#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			class ICylinderClipper
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "ICylinderClipper", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetCylinderSegment(BNM::IL2CPP::Il2CppObject** segment) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCylinderSegment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](segment);
				}
				
			};
		}
	}
}
