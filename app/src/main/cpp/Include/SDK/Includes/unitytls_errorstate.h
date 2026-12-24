#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct unitytls_errorstate
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_errorstate", BNM::Image("System.dll"));
		}
		
		BNM::Types::uint magic;
		BNM::Types::uint code;
		BNM::Types::ulong reserved;
		
		
	};
}
