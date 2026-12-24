#pragma once
#include <BNMIncludes.hpp>

#undef Include
#undef Ignore
namespace PlayFab {
	namespace Json {
		enum class NullValueHandling : int
		{
			Include = 0,
			Ignore = 1
		};
	}
}
