#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GSClientGroupStatus_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GSClientGroupStatus_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_SteamIDUser;
		BNM::IL2CPP::Il2CppObject* m_SteamIDGroup;
		bool m_bMember;
		bool m_bOfficer;
		
		
	};
}
