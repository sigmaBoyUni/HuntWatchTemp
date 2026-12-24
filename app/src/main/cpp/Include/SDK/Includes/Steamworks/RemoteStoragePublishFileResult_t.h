#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStoragePublishFileResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStoragePublishFileResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::IL2CPP::Il2CppObject* m_nPublishedFileId;
		bool m_bUserNeedsToAcceptWorkshopLegalAgreement;
		
		
	};
}
