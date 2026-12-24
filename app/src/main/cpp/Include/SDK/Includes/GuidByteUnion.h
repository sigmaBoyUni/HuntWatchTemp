#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GuidByteUnion
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GuidByteUnion", BNM::Image("Sirenix.Serialization.dll"));
		}
		
		BNM::Types::byte Byte0;
		BNM::Types::byte Byte1;
		BNM::Types::byte Byte2;
		BNM::Types::byte Byte3;
		BNM::Types::byte Byte4;
		BNM::Types::byte Byte5;
		BNM::Types::byte Byte6;
		BNM::Types::byte Byte7;
		BNM::Types::byte Byte8;
		BNM::Types::byte Byte9;
		BNM::Types::byte Byte10;
		BNM::Types::byte Byte11;
		BNM::Types::byte Byte12;
		BNM::Types::byte Byte13;
		BNM::Types::byte Byte14;
		BNM::Types::byte Byte15;
		BNM::IL2CPP::Il2CppObject* Value;
		
		
	};
}
