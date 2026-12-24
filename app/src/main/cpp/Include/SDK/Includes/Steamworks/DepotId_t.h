#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct DepotId_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "DepotId_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::DepotId_t* Invalid;
		BNM::Types::uint m_DepotId;
		
		
	};
}
