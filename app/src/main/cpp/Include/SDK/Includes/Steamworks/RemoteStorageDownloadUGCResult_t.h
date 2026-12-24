#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStorageDownloadUGCResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStorageDownloadUGCResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::IL2CPP::Il2CppObject* m_hFile;
		BNM::IL2CPP::Il2CppObject* m_nAppID;
		int m_nSizeInBytes;
		BNM::Structures::Mono::String* m_pchFileName;
		BNM::Types::ulong m_ulSteamIDOwner;
		
		
	};
}
