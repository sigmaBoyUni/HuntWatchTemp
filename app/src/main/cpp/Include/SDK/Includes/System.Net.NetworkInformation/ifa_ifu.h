#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			struct ifa_ifu
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "ifa_ifu", BNM::Image("System.dll"));
				}
				
				BNM::Types::nuint ifu_broadaddr;
				BNM::Types::nuint ifu_dstaddr;
				
				
			};
		}
	}
}
