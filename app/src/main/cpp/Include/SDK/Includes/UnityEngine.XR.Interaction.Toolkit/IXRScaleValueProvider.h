#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRScaleValueProvider
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRScaleValueProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ScaleMode */
					template <typename T = int> T get_scaleMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaleMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_scaleMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scaleMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_scaleValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaleValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
