#pragma once
#include <BNMIncludes.hpp>

#undef Column
#undef ColumnReverse
#undef Row
#undef RowReverse
namespace UnityEngine {
	namespace Yoga {
		enum class YogaFlexDirection : int
		{
			Column = 0,
			ColumnReverse = 1,
			Row = 2,
			RowReverse = 3
		};
	}
}
