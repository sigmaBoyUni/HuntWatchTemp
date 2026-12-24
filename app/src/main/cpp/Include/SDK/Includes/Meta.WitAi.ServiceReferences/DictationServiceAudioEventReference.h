#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace ServiceReferences {
			class DictationServiceAudioEventReference : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.ServiceReferences", "DictationServiceAudioEventReference", BNM::Image("Facebook.Wit.Dictation.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Utilities.DictationServiceReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _dictationServiceReference() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dictationServiceReference");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Utilities.DictationServiceReference */
				void set__dictationServiceReference(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dictationServiceReference");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.Interfaces.IAudioInputEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
