#pragma once
#include <BNMIncludes.hpp>

#undef UpdateAndBeforeRender
#undef Update
#undef BeforeRender
namespace GlobalNamespace {
	enum class UpdateType : int
	{
		UpdateAndBeforeRender = 0,
		Update = 1,
		BeforeRender = 2
	};
}
