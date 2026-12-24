#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamParamStringArray_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamParamStringArray_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::nuint m_ppStrings;
		int m_nNumStrings;
		
		
	};
}
