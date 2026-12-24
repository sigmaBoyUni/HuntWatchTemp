#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStorageAppSyncProgress_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStorageAppSyncProgress_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Structures::Mono::String* m_rgchCurrentFile;
		BNM::IL2CPP::Il2CppObject* m_nAppID;
		BNM::Types::uint m_uBytesTransferredThisChunk;
		double m_dAppPercentComplete;
		bool m_bUploading;
		
		
	};
}
