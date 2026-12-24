#pragma once
#include <BNMIncludes.hpp>

#undef none
#undef quick
#undef robust
namespace DigitalOpus {
	namespace MB {
		namespace Core {
			enum class MB2_ValidationLevel : int
			{
				none = 0,
				quick = 1,
				robust = 2
			};
		}
	}
}
