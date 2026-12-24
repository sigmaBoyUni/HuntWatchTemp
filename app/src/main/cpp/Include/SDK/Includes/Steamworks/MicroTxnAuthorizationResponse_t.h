#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MicroTxnAuthorizationResponse_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MicroTxnAuthorizationResponse_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::uint m_unAppID;
		BNM::Types::ulong m_ulOrderID;
		BNM::Types::byte m_bAuthorized;
		
		
	};
}
