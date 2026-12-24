#pragma once
#include <BNMIncludes.hpp>

#undef Global
#undef Local
namespace GlobalNamespace {
	enum class TranslationLockSpace : int
	{
		Global = 0,
		Local = 1
	};
}
