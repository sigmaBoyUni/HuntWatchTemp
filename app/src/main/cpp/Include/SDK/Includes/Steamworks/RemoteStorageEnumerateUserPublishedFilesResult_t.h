#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStorageEnumerateUserPublishedFilesResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStorageEnumerateUserPublishedFilesResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		int m_nResultsReturned;
		int m_nTotalResultCount;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_rgPublishedFileId;
		
		
	};
}
