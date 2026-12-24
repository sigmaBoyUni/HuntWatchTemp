#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Unmanaged
#undef Rec_2020
#undef Rec_709
#undef Rift_CV1
#undef Rift_S
#undef Quest
#undef P3
#undef Adobe_RGB
namespace GlobalNamespace {
	enum class ColorSpace : int
	{
		Unknown = 0,
		Unmanaged = 1,
		Rec_2020 = 2,
		Rec_709 = 3,
		Rift_CV1 = 4,
		Rift_S = 5,
		Quest = 6,
		P3 = 7,
		Adobe_RGB = 8
	};
}
