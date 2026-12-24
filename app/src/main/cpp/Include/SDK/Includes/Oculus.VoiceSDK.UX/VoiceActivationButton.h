#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace VoiceSDK {
		namespace UX {
			class VoiceActivationButton : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.VoiceSDK.UX", "VoiceActivationButton", BNM::Image("VoiceSDK.Runtime.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.UI.Button */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _button() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_button");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UI.Button */
				void set__button(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_button");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UI.Text */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _buttonLabel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buttonLabel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UI.Text */
				void set__buttonLabel(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_buttonLabel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.VoiceService */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _voiceService() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_voiceService");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.VoiceService */
				void set__voiceService(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_voiceService");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _activateText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activateText");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__activateText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_activateText");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _activateImmediately() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activateImmediately");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__activateImmediately(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_activateImmediately");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _deactivateText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_deactivateText");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__deactivateText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_deactivateText");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _deactivateAndAbort() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_deactivateAndAbort");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__deactivateAndAbort(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_deactivateAndAbort");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _request() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_request");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
				void set__request(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_request");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isActive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isActive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isActive(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isActive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnClick() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnClick", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Activate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Deactivate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deactivate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequestEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRequestEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnInit(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnComplete(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComplete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RefreshActive() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshActive", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
