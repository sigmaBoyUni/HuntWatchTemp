#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct DurationControl_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "DurationControl_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::IL2CPP::Il2CppObject* m_appid;
		bool m_bApplicable;
		int m_csecsLast5h;
		int m_progress;
		int m_notification;
		int m_csecsToday;
		int m_csecsRemaining;
		
		
	};
}
