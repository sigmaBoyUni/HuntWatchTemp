#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStorageEnumerateWorkshopFilesResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStorageEnumerateWorkshopFilesResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		int m_nResultsReturned;
		int m_nTotalResultCount;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_rgPublishedFileId;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_rgScore;
		BNM::IL2CPP::Il2CppObject* m_nAppId;
		BNM::Types::uint m_unStartIndex;
		
		
	};
}
