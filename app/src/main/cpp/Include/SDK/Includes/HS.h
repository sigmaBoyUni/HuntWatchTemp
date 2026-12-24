#pragma once
#include <BNMIncludes.hpp>

#undef _err
#undef Start
#undef S400
#undef S400_400
#undef S400_X00
#undef S400_X0
#undef X00_DQ
#undef S400_X00_X0
#undef X0_DQ
#undef X
#undef X0
#undef X00
#undef S400_DQ
#undef S400_400_DQ
#undef S400_400_100
#undef S9
#undef X00_S9
#undef S9_DQ
#undef END
namespace GlobalNamespace {
	enum class HS : BNM::Types::sbyte
	{
		_err = -1,
		Start = 0,
		S400 = 1,
		S400_400 = 2,
		S400_X00 = 3,
		S400_X0 = 4,
		X00_DQ = 5,
		S400_X00_X0 = 6,
		X0_DQ = 7,
		X = 8,
		X0 = 9,
		X00 = 10,
		S400_DQ = 11,
		S400_400_DQ = 12,
		S400_400_100 = 13,
		S9 = 14,
		X00_S9 = 15,
		S9_DQ = 16,
		END = 100
	};
}
