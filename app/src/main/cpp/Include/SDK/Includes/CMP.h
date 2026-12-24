#pragma once
#include <BNMIncludes.hpp>

#undef EQ_OQ
#undef LT_OS
#undef LE_OS
#undef UNORD_Q
#undef NEQ_UQ
#undef NLT_US
#undef NLE_US
#undef ORD_Q
#undef EQ_UQ
#undef NGE_US
#undef NGT_US
#undef FALSE_OQ
#undef NEQ_OQ
#undef GE_OS
#undef GT_OS
#undef TRUE_UQ
#undef EQ_OS
#undef LT_OQ
#undef LE_OQ
#undef UNORD_S
#undef NEQ_US
#undef NLT_UQ
#undef NLE_UQ
#undef ORD_S
#undef EQ_US
#undef NGE_UQ
#undef NGT_UQ
#undef FALSE_OS
#undef NEQ_OS
#undef GE_OQ
#undef GT_OQ
#undef TRUE_US
namespace GlobalNamespace {
	enum class CMP : int
	{
		EQ_OQ = 0,
		LT_OS = 1,
		LE_OS = 2,
		UNORD_Q = 3,
		NEQ_UQ = 4,
		NLT_US = 5,
		NLE_US = 6,
		ORD_Q = 7,
		EQ_UQ = 8,
		NGE_US = 9,
		NGT_US = 10,
		FALSE_OQ = 11,
		NEQ_OQ = 12,
		GE_OS = 13,
		GT_OS = 14,
		TRUE_UQ = 15,
		EQ_OS = 16,
		LT_OQ = 17,
		LE_OQ = 18,
		UNORD_S = 19,
		NEQ_US = 20,
		NLT_UQ = 21,
		NLE_UQ = 22,
		ORD_S = 23,
		EQ_US = 24,
		NGE_UQ = 25,
		NGT_UQ = 26,
		FALSE_OS = 27,
		NEQ_OS = 28,
		GE_OQ = 29,
		GT_OQ = 30,
		TRUE_US = 31
	};
}
