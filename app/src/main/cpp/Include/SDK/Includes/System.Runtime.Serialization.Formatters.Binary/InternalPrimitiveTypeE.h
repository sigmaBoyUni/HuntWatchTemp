#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef Boolean
#undef Byte
#undef Char
#undef Currency
#undef Decimal
#undef Double
#undef Int16
#undef Int32
#undef Int64
#undef SByte
#undef Single
#undef TimeSpan
#undef DateTime
#undef UInt16
#undef UInt32
#undef UInt64
#undef Null
#undef String
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class InternalPrimitiveTypeE : int
					{
						Invalid = 0,
						Boolean = 1,
						Byte = 2,
						Char = 3,
						Currency = 4,
						Decimal = 5,
						Double = 6,
						Int16 = 7,
						Int32 = 8,
						Int64 = 9,
						SByte = 10,
						Single = 11,
						TimeSpan = 12,
						DateTime = 13,
						UInt16 = 14,
						UInt32 = 15,
						UInt64 = 16,
						Null = 17,
						String = 18
					};
				}
			}
		}
	}
}
