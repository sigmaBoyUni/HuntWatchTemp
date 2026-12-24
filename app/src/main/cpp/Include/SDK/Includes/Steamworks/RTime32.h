#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RTime32
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RTime32", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::uint m_RTime32;
		
		
	};
}
