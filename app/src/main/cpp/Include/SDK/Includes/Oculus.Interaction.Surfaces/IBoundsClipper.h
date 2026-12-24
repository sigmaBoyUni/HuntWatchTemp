#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			class IBoundsClipper
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "IBoundsClipper", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetLocalBounds(BNM::IL2CPP::Il2CppObject* localTo, BNM::IL2CPP::Il2CppObject** bounds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalBounds", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localTo, bounds);
				}
				
			};
		}
	}
}
