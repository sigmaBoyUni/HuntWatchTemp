#pragma once
#include <BNMIncludes.hpp>

#undef Pre
#undef Post
namespace PlayFab {
	namespace Internal {
		enum class ApiProcessingEventType : int
		{
			Pre = 0,
			Post = 1
		};
	}
}
