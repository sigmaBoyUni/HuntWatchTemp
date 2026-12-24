#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Simulation {
						namespace Hands {
							class HandExpressionCapture : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.Hands", "HandExpressionCapture", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: UnityEngine.Sprite */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Icon() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Icon");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.Sprite */
								void set_m_Icon(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Icon");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: UnityEngine.Pose[] */
								template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_LeftCapturedPoses() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftCapturedPoses");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.Pose[] */
								void set_m_LeftCapturedPoses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
									static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_LeftCapturedPoses");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: UnityEngine.Pose[] */
								template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_RightCapturedPoses() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightCapturedPoses");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.Pose[] */
								void set_m_RightCapturedPoses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
									static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_RightCapturedPoses");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: UnityEngine.Sprite */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_icon() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_icon", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_icon(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_icon", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: UnityEngine.Pose[] */
								template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_leftHandCapturedPoses() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftHandCapturedPoses", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_leftHandCapturedPoses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftHandCapturedPoses", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: UnityEngine.Pose[] */
								template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_rightHandCapturedPoses() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightHandCapturedPoses", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_rightHandCapturedPoses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightHandCapturedPoses", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								
							};
						}
					}
				}
			}
		}
	}
}
