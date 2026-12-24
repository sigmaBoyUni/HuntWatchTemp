#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace Intrinsics {
			struct v64
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.Intrinsics", "v64", BNM::Image("Unity.Burst.dll"));
				}
				
				BNM::Types::byte Byte0;
				BNM::Types::byte Byte1;
				BNM::Types::byte Byte2;
				BNM::Types::byte Byte3;
				BNM::Types::byte Byte4;
				BNM::Types::byte Byte5;
				BNM::Types::byte Byte6;
				BNM::Types::byte Byte7;
				BNM::Types::sbyte SByte0;
				BNM::Types::sbyte SByte1;
				BNM::Types::sbyte SByte2;
				BNM::Types::sbyte SByte3;
				BNM::Types::sbyte SByte4;
				BNM::Types::sbyte SByte5;
				BNM::Types::sbyte SByte6;
				BNM::Types::sbyte SByte7;
				BNM::Types::ushort UShort0;
				BNM::Types::ushort UShort1;
				BNM::Types::ushort UShort2;
				BNM::Types::ushort UShort3;
				short SShort0;
				short SShort1;
				short SShort2;
				short SShort3;
				BNM::Types::uint UInt0;
				BNM::Types::uint UInt1;
				int SInt0;
				int SInt1;
				BNM::Types::ulong ULong0;
				int64_t SLong0;
				float Float0;
				float Float1;
				double Double0;
				
				
			};
		}
	}
}
