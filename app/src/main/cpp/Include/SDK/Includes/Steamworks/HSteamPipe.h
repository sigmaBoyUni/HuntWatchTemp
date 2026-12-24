#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HSteamPipe
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HSteamPipe", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int m_HSteamPipe;
		
		
	};
}
