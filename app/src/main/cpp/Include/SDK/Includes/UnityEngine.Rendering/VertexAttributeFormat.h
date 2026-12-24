#pragma once
#include <BNMIncludes.hpp>

#undef Float32
#undef Float16
#undef UNorm8
#undef SNorm8
#undef UNorm16
#undef SNorm16
#undef UInt8
#undef SInt8
#undef UInt16
#undef SInt16
#undef UInt32
#undef SInt32
namespace UnityEngine {
	namespace Rendering {
		enum class VertexAttributeFormat : int
		{
			Float32 = 0,
			Float16 = 1,
			UNorm8 = 2,
			SNorm8 = 3,
			UNorm16 = 4,
			SNorm16 = 5,
			UInt8 = 6,
			SInt8 = 7,
			UInt16 = 8,
			SInt16 = 9,
			UInt32 = 10,
			SInt32 = 11
		};
	}
}
