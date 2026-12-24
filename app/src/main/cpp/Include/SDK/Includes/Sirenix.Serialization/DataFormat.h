#pragma once
#include <BNMIncludes.hpp>

#undef Binary
#undef JSON
#undef Nodes
namespace Sirenix {
	namespace Serialization {
		enum class DataFormat : int
		{
			Binary = 0,
			JSON = 1,
			Nodes = 2
		};
	}
}
