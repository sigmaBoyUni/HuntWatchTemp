#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Tweenables {
						namespace Primitives {
							class QuaternionTweenableVariable : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.Primitives", "QuaternionTweenableVariable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: System.Single */
								template <typename T = float> T $angleEqualityThreshold$() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$angleEqualityThreshold$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Single */
								void set_$angleEqualityThreshold$(float value) {
									static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$angleEqualityThreshold$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: System.Single */
								template <typename T = float> T get_angleEqualityThreshold() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_angleEqualityThreshold", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_angleEqualityThreshold(float $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_angleEqualityThreshold", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: UnityEngine.Quaternion */
								template <typename T = BNM::Structures::Unity::Quaternion> T Lerp(BNM::Structures::Unity::Quaternion from, BNM::Structures::Unity::Quaternion to, float t) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lerp", 3);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, t);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T IsNearlyEqual(BNM::Structures::Unity::Quaternion startValue, BNM::Structures::Unity::Quaternion targetValue) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNearlyEqual", 2);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startValue, targetValue);
								}
								
							};
						}
					}
				}
			}
		}
	}
}
