#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct DownloadItemResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "DownloadItemResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_unAppID;
		BNM::IL2CPP::Il2CppObject* m_nPublishedFileId;
		int m_eResult;
		
		
	};
}
