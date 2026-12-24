#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GSReputation_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GSReputation_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::Types::uint m_unReputationScore;
		bool m_bBanned;
		BNM::Types::uint m_unBannedIP;
		BNM::Types::ushort m_usBannedPort;
		BNM::Types::ulong m_ulBannedGameID;
		BNM::Types::uint m_unBanExpires;
		
		
	};
}
