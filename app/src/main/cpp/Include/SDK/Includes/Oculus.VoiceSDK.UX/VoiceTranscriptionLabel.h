#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace VoiceSDK {
		namespace UX {
			class VoiceTranscriptionLabel : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.VoiceSDK.UX", "VoiceTranscriptionLabel", BNM::Image("VoiceSDK.Runtime.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.UI.Text */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _label() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_label");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UI.Text */
				void set__label(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_label");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.VoiceService[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _voiceServices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_voiceServices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.VoiceService[] */
				void set__voiceServices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_voiceServices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _transcriptionColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_transcriptionColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__transcriptionColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_transcriptionColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _promptColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_promptColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__promptColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_promptColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _promptDefault() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_promptDefault");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__promptDefault(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_promptDefault");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _promptListening() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_promptListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__promptListening(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_promptListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _errorColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_errorColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__errorColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_errorColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.UI.Text */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Label() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Label", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = void> T OnStartListening() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartListening", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTranscriptionChange(BNM::Structures::Mono::String* text) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTranscriptionChange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnError(BNM::Structures::Mono::String* status, BNM::Structures::Mono::String* error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnError", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](status, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnComplete(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComplete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetText(BNM::Structures::Mono::String* newText, BNM::Structures::Unity::Color newColor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetText", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newText, newColor);
				}
				
			};
		}
	}
}
