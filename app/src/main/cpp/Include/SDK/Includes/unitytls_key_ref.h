#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct unitytls_key_ref
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_key_ref", BNM::Image("System.dll"));
		}
		
		BNM::Types::ulong handle;
		
		
	};
}
