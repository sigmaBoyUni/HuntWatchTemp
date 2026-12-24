#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Dictation {
			namespace Bindings {
				namespace Android {
					class PlatformDictationSession : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Oculus.Voice.Dictation.Bindings.Android", "PlatformDictationSession", BNM::Image("VoiceSDK.Dictation.Runtime.dll"));
						}
						
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T platformSessionId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("platformSessionId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_platformSessionId(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("platformSessionId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						
					};
				}
			}
		}
	}
}
