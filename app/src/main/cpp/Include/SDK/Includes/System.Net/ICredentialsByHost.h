#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ICredentialsByHost
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ICredentialsByHost", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Net.NetworkCredential */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCredential(BNM::Structures::Mono::String* host, int port, BNM::Structures::Mono::String* authenticationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCredential", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, port, authenticationType);
			}
			
		};
	}
}
