#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		namespace Utilities {
			struct ByteConverter
			{
				static BNM::Class StaticClass() {
					return BNM::Class("emotitron.Compression.Utilities", "ByteConverter", BNM::Image("Assembly-CSharp.dll"));
				}
				
				float float32;
				double float64;
				BNM::Types::sbyte int8;
				short int16;
				BNM::Types::ushort uint16;
				char character;
				int int32;
				BNM::Types::uint uint32;
				int64_t int64;
				BNM::Types::ulong uint64;
				BNM::Types::byte byte0;
				BNM::Types::byte byte1;
				BNM::Types::byte byte2;
				BNM::Types::byte byte3;
				BNM::Types::byte byte4;
				BNM::Types::byte byte5;
				BNM::Types::byte byte6;
				BNM::Types::byte byte7;
				BNM::Types::uint uint16_B;
				
				
			};
		}
	}
}
