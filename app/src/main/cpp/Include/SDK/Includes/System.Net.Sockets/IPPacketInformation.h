#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Sockets {
			struct IPPacketInformation
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Sockets", "IPPacketInformation", BNM::Image("System.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* address;
				int networkInterface;
				
				
			};
		}
	}
}
