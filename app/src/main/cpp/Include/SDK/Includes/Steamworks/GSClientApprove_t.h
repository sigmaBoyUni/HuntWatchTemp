#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GSClientApprove_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GSClientApprove_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_SteamID;
		BNM::IL2CPP::Il2CppObject* m_OwnerSteamID;
		
		
	};
}
