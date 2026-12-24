#pragma once
#include <BNMIncludes.hpp>

#undef Assembly
#undef Module
#undef Class
#undef Struct
#undef Enum
#undef Constructor
#undef Method
#undef Property
#undef Field
#undef Event
#undef Interface
#undef Parameter
#undef Delegate
#undef ReturnValue
#undef GenericParameter
#undef All
namespace System {
	enum class AttributeTargets : int
	{
		Assembly = 1,
		Module = 2,
		Class = 4,
		Struct = 8,
		Enum = 16,
		Constructor = 32,
		Method = 64,
		Property = 128,
		Field = 256,
		Event = 512,
		Interface = 1024,
		Parameter = 2048,
		Delegate = 4096,
		ReturnValue = 8192,
		GenericParameter = 16384,
		All = 32767
	};
}
