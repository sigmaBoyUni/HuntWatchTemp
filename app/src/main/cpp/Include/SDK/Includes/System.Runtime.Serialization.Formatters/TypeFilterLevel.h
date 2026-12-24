#pragma once
#include <BNMIncludes.hpp>

#undef Low
#undef Full
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				enum class TypeFilterLevel : int
				{
					Low = 2,
					Full = 3
				};
			}
		}
	}
}
