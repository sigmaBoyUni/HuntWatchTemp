#pragma once
#include <BNMIncludes.hpp>

#undef Children
#undef Self
#undef Parents
namespace Unity {
	namespace XR {
		namespace CoreUtils {
			enum class CachedSearchType : int
			{
				Children = 1,
				Self = 2,
				Parents = 4
			};
		}
	}
}
