#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		struct IPv6AddressFormatter
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "IPv6AddressFormatter", BNM::Image("System.dll"));
			}
			
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* address;
			int64_t scopeId;
			
			
		};
	}
}
