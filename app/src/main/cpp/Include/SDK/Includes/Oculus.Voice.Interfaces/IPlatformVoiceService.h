#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Interfaces {
			class IPlatformVoiceService
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Voice.Interfaces", "IPlatformVoiceService", BNM::Image("VoiceSDK.Runtime.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_PlatformSupportsWit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlatformSupportsWit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetRuntimeConfiguration(BNM::IL2CPP::Il2CppObject* configuration) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRuntimeConfiguration", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configuration);
				}
				
			};
		}
	}
}
