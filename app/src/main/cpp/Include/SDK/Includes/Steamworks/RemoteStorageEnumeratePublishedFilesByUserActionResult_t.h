#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStorageEnumeratePublishedFilesByUserActionResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStorageEnumeratePublishedFilesByUserActionResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		int m_eAction;
		int m_nResultsReturned;
		int m_nTotalResultCount;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_rgPublishedFileId;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_rgRTimeUpdated;
		
		
	};
}
