#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						namespace Primitives {
							class QuaternionEulerAffordanceReceiver : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.Primitives", "QuaternionEulerAffordanceReceiver", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: Unity.XR.CoreUtils.QuaternionUnityEvent */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_QuaternionValueUpdated() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_QuaternionValueUpdated");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: Unity.XR.CoreUtils.QuaternionUnityEvent */
								void set_m_QuaternionValueUpdated(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_QuaternionValueUpdated");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: Unity.XR.CoreUtils.QuaternionUnityEvent */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_quaternionValueUpdated() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_quaternionValueUpdated", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_quaternionValueUpdated(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_quaternionValueUpdated", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnAffordanceValueUpdated(BNM::IL2CPP::Il2CppObject* newValue) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceValueUpdated", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
								}
								
							};
						}
					}
				}
			}
		}
	}
}
