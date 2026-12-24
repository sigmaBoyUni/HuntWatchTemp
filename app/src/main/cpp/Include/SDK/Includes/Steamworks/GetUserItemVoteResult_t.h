#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GetUserItemVoteResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GetUserItemVoteResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_nPublishedFileId;
		int m_eResult;
		bool m_bVotedUp;
		bool m_bVotedDown;
		bool m_bVoteSkipped;
		
		
	};
}
