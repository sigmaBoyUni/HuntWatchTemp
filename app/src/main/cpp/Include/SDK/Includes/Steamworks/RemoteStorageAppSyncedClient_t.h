#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStorageAppSyncedClient_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStorageAppSyncedClient_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_nAppID;
		int m_eResult;
		int m_unNumDownloads;
		
		
	};
}
