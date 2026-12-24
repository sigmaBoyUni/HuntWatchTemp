#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct AppProofOfPurchaseKeyResponse_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "AppProofOfPurchaseKeyResponse_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::Types::uint m_nAppID;
		BNM::Types::uint m_cchKeyLength;
		BNM::Structures::Mono::String* m_rgchKey;
		
		
	};
}
