#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						namespace Rendering {
							class BlendShapeAffordanceReceiver : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.Rendering", "BlendShapeAffordanceReceiver", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SkinnedMeshRenderer() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SkinnedMeshRenderer");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
								void set_m_SkinnedMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SkinnedMeshRenderer");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Int32 */
								template <typename T = int> T m_BlendShapeIndex() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlendShapeIndex");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Int32 */
								void set_m_BlendShapeIndex(int value) {
									static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_BlendShapeIndex");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_skinnedMeshRenderer() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_skinnedMeshRenderer", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_skinnedMeshRenderer(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_skinnedMeshRenderer", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Int32 */
								template <typename T = int> T get_blendShapeIndex() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_blendShapeIndex", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_blendShapeIndex(int $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_blendShapeIndex", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnEnable() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnAffordanceValueUpdated(float newValue) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceValueUpdated", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
								}
								/* @brief Orig Type: System.Single */
								template <typename T = float> T GetCurrentValueForCapture() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentValueForCapture", 0);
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
