#pragma once
#include <BNMIncludes.hpp>

#undef FieldAccessMask
#undef PrivateScope
#undef Private
#undef FamANDAssem
#undef Assembly
#undef Family
#undef FamORAssem
#undef Public
#undef Static
#undef InitOnly
#undef Literal
#undef NotSerialized
#undef SpecialName
#undef PinvokeImpl
#undef RTSpecialName
#undef HasFieldMarshal
#undef HasDefault
#undef HasFieldRVA
#undef ReservedMask
namespace System {
	namespace Reflection {
		enum class FieldAttributes : int
		{
			FieldAccessMask = 7,
			PrivateScope = 0,
			Private = 1,
			FamANDAssem = 2,
			Assembly = 3,
			Family = 4,
			FamORAssem = 5,
			Public = 6,
			Static = 16,
			InitOnly = 32,
			Literal = 64,
			NotSerialized = 128,
			SpecialName = 512,
			PinvokeImpl = 8192,
			RTSpecialName = 1024,
			HasFieldMarshal = 4096,
			HasDefault = 32768,
			HasFieldRVA = 256,
			ReservedMask = 38144
		};
	}
}
