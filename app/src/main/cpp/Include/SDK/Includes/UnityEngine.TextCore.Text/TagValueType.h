#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef NumericalValue
#undef StringValue
#undef ColorValue
namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			enum class TagValueType : int
			{
				None = 0,
				NumericalValue = 1,
				StringValue = 2,
				ColorValue = 4
			};
		}
	}
}
