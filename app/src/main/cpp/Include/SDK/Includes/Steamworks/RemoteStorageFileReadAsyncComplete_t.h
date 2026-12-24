#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStorageFileReadAsyncComplete_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStorageFileReadAsyncComplete_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_hFileReadAsync;
		int m_eResult;
		BNM::Types::uint m_nOffset;
		BNM::Types::uint m_cubRead;
		
		
	};
}
