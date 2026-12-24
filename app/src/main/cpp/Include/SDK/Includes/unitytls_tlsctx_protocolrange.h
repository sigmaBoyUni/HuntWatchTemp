#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct unitytls_tlsctx_protocolrange
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_tlsctx_protocolrange", BNM::Image("System.dll"));
		}
		
		BNM::Types::uint min;
		BNM::Types::uint max;
		
		
	};
}
