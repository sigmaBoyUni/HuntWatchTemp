#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace Intrinsics {
			struct v128
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.Intrinsics", "v128", BNM::Image("Unity.Burst.dll"));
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
				BNM::Types::sbyte SByte0;
				BNM::Types::sbyte SByte1;
				BNM::Types::sbyte SByte2;
				BNM::Types::sbyte SByte3;
				BNM::Types::sbyte SByte4;
				BNM::Types::sbyte SByte5;
				BNM::Types::sbyte SByte6;
				BNM::Types::sbyte SByte7;
				BNM::Types::sbyte SByte8;
				BNM::Types::sbyte SByte9;
				BNM::Types::sbyte SByte10;
				BNM::Types::sbyte SByte11;
				BNM::Types::sbyte SByte12;
				BNM::Types::sbyte SByte13;
				BNM::Types::sbyte SByte14;
				BNM::Types::sbyte SByte15;
				BNM::Types::ushort UShort0;
				BNM::Types::ushort UShort1;
				BNM::Types::ushort UShort2;
				BNM::Types::ushort UShort3;
				BNM::Types::ushort UShort4;
				BNM::Types::ushort UShort5;
				BNM::Types::ushort UShort6;
				BNM::Types::ushort UShort7;
				short SShort0;
				short SShort1;
				short SShort2;
				short SShort3;
				short SShort4;
				short SShort5;
				short SShort6;
				short SShort7;
				BNM::Types::uint UInt0;
				BNM::Types::uint UInt1;
				BNM::Types::uint UInt2;
				BNM::Types::uint UInt3;
				int SInt0;
				int SInt1;
				int SInt2;
				int SInt3;
				BNM::Types::ulong ULong0;
				BNM::Types::ulong ULong1;
				int64_t SLong0;
				int64_t SLong1;
				float Float0;
				float Float1;
				float Float2;
				float Float3;
				double Double0;
				double Double1;
				BNM::IL2CPP::Il2CppObject* Lo64;
				BNM::IL2CPP::Il2CppObject* Hi64;
				
				
			};
		}
	}
}
