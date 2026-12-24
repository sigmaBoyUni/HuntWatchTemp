#pragma once
#include <BNMIncludes.hpp>

#undef Sync
#undef Async
namespace Unity {
	namespace IO {
		namespace LowLevel {
			namespace Unsafe {
				enum class FileReadType : int
				{
					Sync = 0,
					Async = 1
				};
			}
		}
	}
}
