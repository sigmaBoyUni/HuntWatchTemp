#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStorageGetPublishedItemVoteDetailsResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStorageGetPublishedItemVoteDetailsResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::IL2CPP::Il2CppObject* m_unPublishedFileId;
		int m_nVotesFor;
		int m_nVotesAgainst;
		int m_nReports;
		float m_fScore;
		
		
	};
}
