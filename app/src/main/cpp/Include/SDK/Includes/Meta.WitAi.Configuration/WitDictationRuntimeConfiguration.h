#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Configuration {
			class WitDictationRuntimeConfiguration : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Configuration", "WitDictationRuntimeConfiguration", BNM::Image("VoiceSDK.Dictation.Runtime.dll"));
				}
				
				/* @brief Orig Type: Oculus.Voice.Dictation.Configuration.DictationConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T dictationConfiguration() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dictationConfiguration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Voice.Dictation.Configuration.DictationConfiguration */
				void set_dictationConfiguration(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dictationConfiguration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T get_RecordingTimeRange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RecordingTimeRange", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
