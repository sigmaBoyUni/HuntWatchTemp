#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace TTSVoices {
				class TTSSpeakerVoiceSelect : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Samples.TTSVoices", "TTSSpeakerVoiceSelect", BNM::Image("Meta.Voice.Samples.TTSVoices.dll"));
					}
					
					/* @brief Orig Type: Meta.Voice.Samples.TTSVoices.SimpleDropdownList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _dropdown() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dropdown");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.Voice.Samples.TTSVoices.SimpleDropdownList */
					void set__dropdown(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dropdown");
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
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RefreshDropdown() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshDropdown", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnOptionSelected(BNM::Structures::Mono::String* newOption) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOptionSelected", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newOption);
					}
					
				};
			}
		}
	}
}
