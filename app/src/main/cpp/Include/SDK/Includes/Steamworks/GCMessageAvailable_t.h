#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GCMessageAvailable_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GCMessageAvailable_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Types::uint m_nMessageSize;
		
		
	};
}
