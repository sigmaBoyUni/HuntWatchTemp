#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Dictation {
			namespace Bindings {
				namespace Android {
					class IServiceEvents
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Oculus.Voice.Dictation.Bindings.Android", "IServiceEvents", BNM::Image("VoiceSDK.Dictation.Runtime.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnServiceNotAvailable(BNM::Structures::Mono::String* error, BNM::Structures::Mono::String* message) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnServiceNotAvailable", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error, message);
						}
						
					};
				}
			}
		}
	}
}
