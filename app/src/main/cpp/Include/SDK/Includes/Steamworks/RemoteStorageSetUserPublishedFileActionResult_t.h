#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStorageSetUserPublishedFileActionResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStorageSetUserPublishedFileActionResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::IL2CPP::Il2CppObject* m_nPublishedFileId;
		int m_eAction;
		
		
	};
}
