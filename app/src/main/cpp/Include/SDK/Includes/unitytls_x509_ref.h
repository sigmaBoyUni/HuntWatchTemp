#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct unitytls_x509_ref
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_x509_ref", BNM::Image("System.dll"));
		}
		
		BNM::Types::ulong handle;
		
		
	};
}
