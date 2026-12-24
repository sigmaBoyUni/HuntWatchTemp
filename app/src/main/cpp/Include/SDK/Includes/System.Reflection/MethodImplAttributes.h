#pragma once
#include <BNMIncludes.hpp>

#undef CodeTypeMask
#undef IL
#undef Native
#undef OPTIL
#undef Runtime
#undef ManagedMask
#undef Unmanaged
#undef Managed
#undef ForwardRef
#undef PreserveSig
#undef InternalCall
#undef Synchronized
#undef NoInlining
#undef AggressiveInlining
#undef NoOptimization
#undef MaxMethodImplVal
#undef SecurityMitigations
namespace System {
	namespace Reflection {
		enum class MethodImplAttributes : int
		{
			CodeTypeMask = 3,
			IL = 0,
			Native = 1,
			OPTIL = 2,
			Runtime = 3,
			ManagedMask = 4,
			Unmanaged = 4,
			Managed = 0,
			ForwardRef = 16,
			PreserveSig = 128,
			InternalCall = 4096,
			Synchronized = 32,
			NoInlining = 8,
			AggressiveInlining = 256,
			NoOptimization = 64,
			MaxMethodImplVal = 65535,
			SecurityMitigations = 1024
		};
	}
}
