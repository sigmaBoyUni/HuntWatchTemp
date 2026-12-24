#pragma once
#include <BNMIncludes.hpp>

#undef Absent
#undef Exists
namespace Unity {
	namespace IO {
		namespace LowLevel {
			namespace Unsafe {
				enum class FileState : int
				{
					Absent = 0,
					Exists = 1
				};
			}
		}
	}
}
