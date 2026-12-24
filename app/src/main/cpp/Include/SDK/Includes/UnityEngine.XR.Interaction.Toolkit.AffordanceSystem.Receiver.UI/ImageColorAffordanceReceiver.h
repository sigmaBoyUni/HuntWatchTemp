#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						namespace UI {
							class ImageColorAffordanceReceiver : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.UI", "ImageColorAffordanceReceiver", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: UnityEngine.UI.Image */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Image() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Image");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.UI.Image */
								void set_m_Image(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Image");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: UnityEngine.CanvasGroup */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CanvasGroup() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CanvasGroup");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.CanvasGroup */
								void set_m_CanvasGroup(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CanvasGroup");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T m_IgnoreAlpha() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreAlpha");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Boolean */
								void set_m_IgnoreAlpha(bool value) {
									static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreAlpha");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T m_HasImage() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasImage");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Boolean */
								void set_m_HasImage(bool value) {
									static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasImage");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T m_HasCanvasGroup() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasCanvasGroup");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Boolean */
								void set_m_HasCanvasGroup(bool value) {
									static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasCanvasGroup");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: UnityEngine.UI.Image */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_image() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_image", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_image(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_image", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: UnityEngine.CanvasGroup */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_canvasGroup() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canvasGroup", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_canvasGroup(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_canvasGroup", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T get_ignoreAlpha() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreAlpha", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_ignoreAlpha(bool $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreAlpha", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnEnable() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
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
								
							};
						}
					}
				}
			}
		}
	}
}
