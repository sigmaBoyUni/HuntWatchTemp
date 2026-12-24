#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct ComputeNewPlayerCompatibilityResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ComputeNewPlayerCompatibilityResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		int m_cPlayersThatDontLikeCandidate;
		int m_cPlayersThatCandidateDoesntLike;
		int m_cClanPlayersThatDontLikeCandidate;
		BNM::IL2CPP::Il2CppObject* m_SteamIDCandidate;
		
		
	};
}
