#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct CallbackMsg_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "CallbackMsg_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int m_hSteamUser;
		int m_iCallback;
		BNM::Types::nuint m_pubParam;
		int m_cubParam;
		
		
	};
}
