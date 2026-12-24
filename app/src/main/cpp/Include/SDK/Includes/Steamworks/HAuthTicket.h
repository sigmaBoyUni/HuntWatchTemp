#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HAuthTicket
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HAuthTicket", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::HAuthTicket* Invalid;
		BNM::Types::uint m_HAuthTicket;
		
		
	};
}
