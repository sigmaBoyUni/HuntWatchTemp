#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class ShadowHandExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "ShadowHandExtensions", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FromHandRoot(BNM::IL2CPP::Il2CppObject* shadow, BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromHandRoot", 2);
					return __bnm__method__(shadow, hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FromHandFingers(BNM::IL2CPP::Il2CppObject* shadow, BNM::IL2CPP::Il2CppObject* hand, bool flipHandedness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromHandFingers", 3);
					return __bnm__method__(shadow, hand, flipHandedness);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FromHand(BNM::IL2CPP::Il2CppObject* shadow, BNM::IL2CPP::Il2CppObject* hand, bool flipHandedness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromHand", 3);
					return __bnm__method__(shadow, hand, flipHandedness);
				}
				
			};
		}
	}
}
