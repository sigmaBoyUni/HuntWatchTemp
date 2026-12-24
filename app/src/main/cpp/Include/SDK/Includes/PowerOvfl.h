#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PowerOvfl
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PowerOvfl", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::uint Hi;
		BNM::Types::ulong MidLo;
		
		
	};
}
