#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			namespace AixStructs {
				struct ifconf
				{
					static BNM::Class StaticClass() {
						return BNM::Class("System.Net.NetworkInformation.AixStructs", "ifconf", BNM::Image("System.dll"));
					}
					
					int ifc_len;
					BNM::Types::nuint ifc_buf;
					
					
				};
			}
		}
	}
}
