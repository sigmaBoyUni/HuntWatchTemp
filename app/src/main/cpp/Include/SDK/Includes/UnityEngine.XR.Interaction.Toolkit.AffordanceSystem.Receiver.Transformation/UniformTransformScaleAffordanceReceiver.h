#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						namespace Transformation {
							class UniformTransformScaleAffordanceReceiver : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.Transformation", "UniformTransformScaleAffordanceReceiver", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: UnityEngine.Transform */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TransformToScale() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TransformToScale");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.Transform */
								void set_m_TransformToScale(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TransformToScale");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T m_HasTransformToScale() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasTransformToScale");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Boolean */
								void set_m_HasTransformToScale(bool value) {
									static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasTransformToScale");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: UnityEngine.Vector3 */
								template <typename T = BNM::Structures::Unity::Vector3> T m_InitialScale() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialScale");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.Vector3 */
								void set_m_InitialScale(BNM::Structures::Unity::Vector3 value) {
									static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_InitialScale");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: UnityEngine.Transform */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transformToScale() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transformToScale", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_transformToScale(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_transformToScale", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnEnable() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Single */
								template <typename T = float> T GetCurrentValueForCapture() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentValueForCapture", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnAffordanceValueUpdated(float newValue) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceValueUpdated", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnValidate() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								
							};
						}
					}
				}
			}
		}
	}
}
