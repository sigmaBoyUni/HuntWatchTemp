#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace Dictation {
				class DictationActivation : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Samples.Dictation", "DictationActivation", BNM::Image("Meta.Voice.Samples.Dictation.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.Dictation.DictationService */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _dictation() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dictation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Dictation.DictationService */
					void set__dictation(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dictation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ToggleActivation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleActivation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
