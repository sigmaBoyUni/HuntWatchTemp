#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStorageAppSyncStatusCheck_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStorageAppSyncStatusCheck_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_nAppID;
		int m_eResult;
		
		
	};
}
