#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		struct hostent
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "hostent", BNM::Image("System.dll"));
			}
			
			BNM::Types::nuint h_name;
			BNM::Types::nuint h_aliases;
			short h_addrtype;
			short h_length;
			BNM::Types::nuint h_addr_list;
			
			
		};
	}
}
