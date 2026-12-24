#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStoragePublishedFileUpdated_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStoragePublishedFileUpdated_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_nPublishedFileId;
		BNM::IL2CPP::Il2CppObject* m_nAppID;
		BNM::Types::ulong m_ulUnused;
		
		
	};
}
