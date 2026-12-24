#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DoubleByteUnion
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DoubleByteUnion", BNM::Image("Sirenix.Serialization.dll"));
		}
		
		BNM::Types::byte Byte0;
		BNM::Types::byte Byte1;
		BNM::Types::byte Byte2;
		BNM::Types::byte Byte3;
		BNM::Types::byte Byte4;
		BNM::Types::byte Byte5;
		BNM::Types::byte Byte6;
		BNM::Types::byte Byte7;
		double Value;
		
		
	};
}
