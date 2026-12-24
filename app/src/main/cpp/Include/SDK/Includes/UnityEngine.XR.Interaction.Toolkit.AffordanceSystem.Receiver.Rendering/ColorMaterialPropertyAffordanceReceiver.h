#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						namespace Rendering {
							class ColorMaterialPropertyAffordanceReceiver : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.Rendering", "ColorMaterialPropertyAffordanceReceiver", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Rendering.MaterialPropertyBlockHelper */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MaterialPropertyBlockHelper() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaterialPropertyBlockHelper");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Rendering.MaterialPropertyBlockHelper */
								void set_m_MaterialPropertyBlockHelper(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MaterialPropertyBlockHelper");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.String */
								template <typename T = BNM::Structures::Mono::String*> T m_ColorPropertyName() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColorPropertyName");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.String */
								void set_m_ColorPropertyName(BNM::Structures::Mono::String* value) {
									static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_ColorPropertyName");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Int32 */
								template <typename T = int> T m_ColorProperty() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColorProperty");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Int32 */
								void set_m_ColorProperty(int value) {
									static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ColorProperty");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Rendering.MaterialPropertyBlockHelper */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_materialPropertyBlockHelper() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_materialPropertyBlockHelper", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_materialPropertyBlockHelper(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_materialPropertyBlockHelper", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.String */
								template <typename T = BNM::Structures::Mono::String*> T get_colorPropertyName() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colorPropertyName", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_colorPropertyName(BNM::Structures::Mono::String* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colorPropertyName", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnValidate() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T Awake() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnAffordanceValueUpdated(BNM::Structures::Unity::Color newValue) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceValueUpdated", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
								}
								/* @brief Orig Type: UnityEngine.Color */
								template <typename T = BNM::Structures::Unity::Color> T GetCurrentValueForCapture() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentValueForCapture", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T UpdateColorPropertyID() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateColorPropertyID", 0);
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
