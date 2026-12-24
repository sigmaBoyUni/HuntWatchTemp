#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct AccountID_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "AccountID_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::uint m_AccountID;
		
		
	};
}
