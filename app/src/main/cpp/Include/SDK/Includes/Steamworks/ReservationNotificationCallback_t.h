#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct ReservationNotificationCallback_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ReservationNotificationCallback_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_ulBeaconID;
		BNM::IL2CPP::Il2CppObject* m_steamIDJoiner;
		
		
	};
}
