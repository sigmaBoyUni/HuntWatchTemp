#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace Shapes {
				class ColorChanger : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Samples.Shapes", "ColorChanger", BNM::Image("Meta.Voice.Samples.Shapes.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetColor(BNM::IL2CPP::Il2CppObject* trans, BNM::Structures::Unity::Color color) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trans, color);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateColor(BNM::IL2CPP::Il2CppObject* commandResult) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateColor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](commandResult);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateColor_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colorNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* shapes) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateColor", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colorNames, shapes);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateColorAllShapes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colorNames) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateColorAllShapes", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colorNames);
					}
					
				};
			}
		}
	}
}
