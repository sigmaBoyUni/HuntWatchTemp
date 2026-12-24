#pragma once
#include <BNMIncludes.hpp>

#undef InArray
#undef InObject
#undef NotAProperty
#undef Property
#undef Value
namespace LitJson {
	enum class Condition : int
	{
		InArray = 0,
		InObject = 1,
		NotAProperty = 2,
		Property = 3,
		Value = 4
	};
}
