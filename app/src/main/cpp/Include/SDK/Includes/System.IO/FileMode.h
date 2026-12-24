#pragma once
#include <BNMIncludes.hpp>

#undef CreateNew
#undef Create
#undef Open
#undef OpenOrCreate
#undef Truncate
#undef Append
namespace System {
	namespace IO {
		enum class FileMode : int
		{
			CreateNew = 1,
			Create = 2,
			Open = 3,
			OpenOrCreate = 4,
			Truncate = 5,
			Append = 6
		};
	}
}
