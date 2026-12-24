#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class IControllerDataModifier
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "IControllerDataModifier", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* controllerDataAsset, int handedness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerDataAsset, handedness);
				}
				
			};
		}
	}
}
