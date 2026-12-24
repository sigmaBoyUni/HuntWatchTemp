#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTTPRequestDataReceived_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTTPRequestDataReceived_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_hRequest;
		BNM::Types::ulong m_ulContextValue;
		BNM::Types::uint m_cOffset;
		BNM::Types::uint m_cBytesReceived;
		
		
	};
}
