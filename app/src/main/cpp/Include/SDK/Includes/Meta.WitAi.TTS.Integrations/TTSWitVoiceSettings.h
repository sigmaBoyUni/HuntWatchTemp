#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Integrations {
				class TTSWitVoiceSettings : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Integrations", "TTSWitVoiceSettings", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T DEFAULT_VOICE() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_VOICE");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_DEFAULT_VOICE(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DEFAULT_VOICE");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T DEFAULT_STYLE() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_STYLE");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_DEFAULT_STYLE(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DEFAULT_STYLE");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T voice() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voice");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_voice(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("voice");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T style() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("style");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_style(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("style");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T speed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("speed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_speed(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("speed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T pitch() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pitch");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_pitch(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pitch");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T CanDecode(BNM::IL2CPP::Il2CppObject* responseNode) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanDecode", 1);
						return __bnm__method__(responseNode);
					}
					
				};
			}
		}
	}
}
