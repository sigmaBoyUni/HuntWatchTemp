#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTTPRequestCompleted_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTTPRequestCompleted_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_hRequest;
		BNM::Types::ulong m_ulContextValue;
		bool m_bRequestSuccessful;
		int m_eStatusCode;
		BNM::Types::uint m_unBodySize;
		
		
	};
}
