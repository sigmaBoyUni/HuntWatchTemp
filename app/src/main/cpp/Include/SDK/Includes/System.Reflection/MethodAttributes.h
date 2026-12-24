#pragma once
#include <BNMIncludes.hpp>

#undef MemberAccessMask
#undef PrivateScope
#undef Private
#undef FamANDAssem
#undef Assembly
#undef Family
#undef FamORAssem
#undef Public
#undef Static
#undef Final
#undef Virtual
#undef HideBySig
#undef CheckAccessOnOverride
#undef VtableLayoutMask
#undef ReuseSlot
#undef NewSlot
#undef Abstract
#undef SpecialName
#undef PinvokeImpl
#undef UnmanagedExport
#undef RTSpecialName
#undef HasSecurity
#undef RequireSecObject
#undef ReservedMask
namespace System {
	namespace Reflection {
		enum class MethodAttributes : int
		{
			MemberAccessMask = 7,
			PrivateScope = 0,
			Private = 1,
			FamANDAssem = 2,
			Assembly = 3,
			Family = 4,
			FamORAssem = 5,
			Public = 6,
			Static = 16,
			Final = 32,
			Virtual = 64,
			HideBySig = 128,
			CheckAccessOnOverride = 512,
			VtableLayoutMask = 256,
			ReuseSlot = 0,
			NewSlot = 256,
			Abstract = 1024,
			SpecialName = 2048,
			PinvokeImpl = 8192,
			UnmanagedExport = 8,
			RTSpecialName = 4096,
			HasSecurity = 16384,
			RequireSecObject = 32768,
			ReservedMask = 53248
		};
	}
}
