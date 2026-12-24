#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace Experimental {
			class Lerp

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.Experimental", "Lerp", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T Interpolate(float start, float end, float ratio) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Interpolate", 3);
					return __bnm__method__(start, end, ratio);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T Interpolate_1(BNM::Structures::Unity::Color start, BNM::Structures::Unity::Color end, float ratio) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Interpolate", 3);
					return __bnm__method__(start, end, ratio);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Experimental.StyleValues */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Interpolate_2(BNM::IL2CPP::Il2CppObject* start, BNM::IL2CPP::Il2CppObject* end, float ratio) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Interpolate", 3);
					return __bnm__method__(start, end, ratio);
				}
				
			};
		}
	}
}
