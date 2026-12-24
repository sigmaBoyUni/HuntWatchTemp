#pragma once
#include <BNMIncludes.hpp>

#undef All
#undef CaseSensitive
#undef CaseInsensitive
#undef HandleToInfo
namespace GlobalNamespace {
	enum class MemberListType : int
	{
		All = 0,
		CaseSensitive = 1,
		CaseInsensitive = 2,
		HandleToInfo = 3
	};
}
