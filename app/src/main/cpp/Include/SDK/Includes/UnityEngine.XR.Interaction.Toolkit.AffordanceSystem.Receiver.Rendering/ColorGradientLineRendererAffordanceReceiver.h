#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						namespace Rendering {
							class ColorGradientLineRendererAffordanceReceiver : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.Rendering", "ColorGradientLineRendererAffordanceReceiver", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: UnityEngine.LineRenderer */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LineRenderer() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineRenderer");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.LineRenderer */
								void set_m_LineRenderer(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LineRenderer");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.Rendering.ColorGradientLineRendererAffordanceReceiver/LineColorProperty */
								template <typename T = int> T m_LineColorProperty() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineColorProperty");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.Rendering.ColorGradientLineRendererAffordanceReceiver/LineColorProperty */
								void set_m_LineColorProperty(int value) {
									static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LineColorProperty");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T m_DisableXRInteractorLineVisualColorControlIfPresent() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisableXRInteractorLineVisualColorControlIfPresent");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Boolean */
								void set_m_DisableXRInteractorLineVisualColorControlIfPresent(bool value) {
									static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DisableXRInteractorLineVisualColorControlIfPresent");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: UnityEngine.Color */
								template <typename T = BNM::Structures::Unity::Color> T m_InitialStartColor() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialStartColor");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.Color */
								void set_m_InitialStartColor(BNM::Structures::Unity::Color value) {
									static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_InitialStartColor");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: UnityEngine.Color */
								template <typename T = BNM::Structures::Unity::Color> T m_InitialEndColor() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialEndColor");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.Color */
								void set_m_InitialEndColor(BNM::Structures::Unity::Color value) {
									static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_InitialEndColor");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: UnityEngine.LineRenderer */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lineRenderer() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineRenderer", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_lineRenderer(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineRenderer", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.Rendering.ColorGradientLineRendererAffordanceReceiver/LineColorProperty */
								template <typename T = int> T get_lineColorProperty() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineColorProperty", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_lineColorProperty(int $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineColorProperty", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T get_disableXRInteractorLineVisualColorControlIfPresent() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disableXRInteractorLineVisualColorControlIfPresent", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_disableXRInteractorLineVisualColorControlIfPresent(bool $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disableXRInteractorLineVisualColorControlIfPresent", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T Awake() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T Start() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnAffordanceValueUpdated(BNM::Structures::Unity::Color newValue) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceValueUpdated", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T CaptureInitialValue() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CaptureInitialValue", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: UnityEngine.Color */
								template <typename T = BNM::Structures::Unity::Color> T GetCurrentValueForCapture() {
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
