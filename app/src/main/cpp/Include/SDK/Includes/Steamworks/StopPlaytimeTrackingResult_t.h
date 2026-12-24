#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct StopPlaytimeTrackingResult_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "StopPlaytimeTrackingResult_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		
		
	};
}
