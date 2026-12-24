#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MessageHeader
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MessageHeader", BNM::Image("System.dll"));
		}
		
		BNM::Types::byte Opcode;
		bool Fin;
		int64_t PayloadLength;
		int Mask;
		
		
	};
}
