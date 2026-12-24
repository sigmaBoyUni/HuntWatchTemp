#pragma once
#include <BNMIncludes.hpp>

#undef Degree
#undef Gradian
#undef Radian
#undef Turn
namespace UnityEngine {
	namespace UIElements {
		enum class AngleUnit : int
		{
			Degree = 0,
			Gradian = 1,
			Radian = 2,
			Turn = 3
		};
	}
}
