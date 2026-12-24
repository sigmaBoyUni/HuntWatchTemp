#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ValvePackingSentinel_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ValvePackingSentinel_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Types::uint m_u32;
		BNM::Types::ulong m_u64;
		BNM::Types::ushort m_u16;
		double m_d;
		
		
	};
}
