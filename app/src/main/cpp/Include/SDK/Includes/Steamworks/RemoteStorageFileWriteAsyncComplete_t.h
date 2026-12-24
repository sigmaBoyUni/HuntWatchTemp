#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStorageFileWriteAsyncComplete_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStorageFileWriteAsyncComplete_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		
		
	};
}
