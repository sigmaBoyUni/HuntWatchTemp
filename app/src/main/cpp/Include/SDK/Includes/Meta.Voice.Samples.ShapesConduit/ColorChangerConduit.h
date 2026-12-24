#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace ShapesConduit {
				class ColorChangerConduit : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Samples.ShapesConduit", "ColorChangerConduit", BNM::Image("Meta.Voice.Samples.ShapesConduit.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetColor(BNM::IL2CPP::Il2CppObject* trans, BNM::Structures::Unity::Color color) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trans, color);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ChangeColor(int color, int shape) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeColor", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color, shape);
					}
					
				};
			}
		}
	}
}
