#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		namespace CoroutineTween {
			class ITweenValue
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UI.CoroutineTween", "ITweenValue", BNM::Image("UnityEngine.UI.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TweenValue(float floatPercentage) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TweenValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](floatPercentage);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ignoreTimeScale() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreTimeScale", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_duration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_duration", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ValidTarget() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidTarget", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
