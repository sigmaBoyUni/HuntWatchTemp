#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ICredentials
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ICredentials", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Net.NetworkCredential */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCredential(BNM::IL2CPP::Il2CppObject* uri, BNM::Structures::Mono::String* authType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCredential", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, authType);
			}
			
		};
	}
}
