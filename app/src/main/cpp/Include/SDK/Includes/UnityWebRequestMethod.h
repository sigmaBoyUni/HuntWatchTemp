#pragma once
#include <BNMIncludes.hpp>

#undef Get
#undef Post
#undef Put
#undef Head
#undef Custom
namespace GlobalNamespace {
	enum class UnityWebRequestMethod : int
	{
		Get = 0,
		Post = 1,
		Put = 2,
		Head = 3,
		Custom = 4
	};
}
