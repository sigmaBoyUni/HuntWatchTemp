#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTTPRequestHeadersReceived_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTTPRequestHeadersReceived_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_hRequest;
		BNM::Types::ulong m_ulContextValue;
		
		
	};
}
