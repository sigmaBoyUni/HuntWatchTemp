#pragma once
#include <BNMIncludes.hpp>

#undef Int8
#undef UInt8
#undef Int16
#undef UInt16
#undef Int32
#undef UInt32
#undef Int64
#undef UInt64
#undef Float16
#undef Float32
#undef Float64
namespace GlobalNamespace {
	enum class ovrAudioScalarType : BNM::Types::uint
	{
		Int8 = 0,
		UInt8 = 1,
		Int16 = 2,
		UInt16 = 3,
		Int32 = 4,
		UInt32 = 5,
		Int64 = 6,
		UInt64 = 7,
		Float16 = 8,
		Float32 = 9,
		Float64 = 10
	};
}
