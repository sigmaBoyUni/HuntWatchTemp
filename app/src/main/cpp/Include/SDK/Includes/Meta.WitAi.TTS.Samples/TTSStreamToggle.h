#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Samples {
				class TTSStreamToggle : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Samples", "TTSStreamToggle", BNM::Image("Meta.Voice.Samples.TTSVoices.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Integrations.TTSWit */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _service() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_service");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Integrations.TTSWit */
					void set__service(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_service");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _streamEnabled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_streamEnabled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__streamEnabled(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_streamEnabled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					template <typename T = void> T RefreshStreaming() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshStreaming", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ToggleStreaming() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleStreaming", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetStreaming() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStreaming", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetStreaming(bool toStreaming) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStreaming", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toStreaming);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
