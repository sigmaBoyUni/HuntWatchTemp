#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct EndGameResultCallback_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "EndGameResultCallback_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::Types::ulong ullUniqueGameID;
		
		
	};
}
