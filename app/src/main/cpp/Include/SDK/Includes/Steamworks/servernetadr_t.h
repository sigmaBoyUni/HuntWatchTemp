#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct servernetadr_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "servernetadr_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::ushort m_usConnectionPort;
		BNM::Types::ushort m_usQueryPort;
		BNM::Types::uint m_unIP;
		
		
	};
}
