#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SubmitItemUpdateResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SubmitItemUpdateResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		bool m_bUserNeedsToAcceptWorkshopLegalAgreement;
		BNM::IL2CPP::Il2CppObject* m_nPublishedFileId;
		
		
	};
}
