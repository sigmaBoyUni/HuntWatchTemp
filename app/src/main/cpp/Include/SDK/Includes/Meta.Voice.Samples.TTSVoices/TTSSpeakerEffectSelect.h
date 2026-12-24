#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace TTSVoices {
				class TTSSpeakerEffectSelect : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Samples.TTSVoices", "TTSSpeakerEffectSelect", BNM::Image("Meta.Voice.Samples.TTSVoices.dll"));
					}
					
					/* @brief Orig Type: Meta.Voice.Samples.TTSVoices.SimpleDropdownList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _characterDropdown() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_characterDropdown");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.Voice.Samples.TTSVoices.SimpleDropdownList */
					void set__characterDropdown(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_characterDropdown");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.Voice.Samples.TTSVoices.SimpleDropdownList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _environmentDropdown() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_environmentDropdown");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.Voice.Samples.TTSVoices.SimpleDropdownList */
					void set__environmentDropdown(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_environmentDropdown");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T NONE_ID() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NONE_ID");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_NONE_ID(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NONE_ID");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CHARACTER_IDS() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CHARACTER_IDS");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					static void set_CHARACTER_IDS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("CHARACTER_IDS");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ENVIRONMENT_IDS() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENVIRONMENT_IDS");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					static void set_ENVIRONMENT_IDS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ENVIRONMENT_IDS");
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
					template <typename T = void> T RefreshDropdowns() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshDropdowns", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RefreshDropdown(BNM::Structures::Mono::String* id, BNM::IL2CPP::Il2CppObject* dropdown, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshDropdown", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, dropdown, options);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnCharacterSelected(int newIndex) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCharacterSelected", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newIndex);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnvironmentSelected(int newIndex) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnvironmentSelected", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newIndex);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RefreshSsml() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshSsml", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
