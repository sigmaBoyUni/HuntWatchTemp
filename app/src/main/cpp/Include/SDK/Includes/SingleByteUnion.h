#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SingleByteUnion
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SingleByteUnion", BNM::Image("Sirenix.Serialization.dll"));
		}
		
		BNM::Types::byte Byte0;
		BNM::Types::byte Byte1;
		BNM::Types::byte Byte2;
		BNM::Types::byte Byte3;
		float Value;
		
		
	};
}
