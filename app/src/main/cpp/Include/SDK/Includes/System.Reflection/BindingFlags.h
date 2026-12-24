#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef IgnoreCase
#undef DeclaredOnly
#undef Instance
#undef Static
#undef Public
#undef NonPublic
#undef FlattenHierarchy
#undef InvokeMethod
#undef CreateInstance
#undef GetField
#undef SetField
#undef GetProperty
#undef SetProperty
#undef PutDispProperty
#undef PutRefDispProperty
#undef ExactBinding
#undef SuppressChangeType
#undef OptionalParamBinding
#undef IgnoreReturn
#undef DoNotWrapExceptions
namespace System {
	namespace Reflection {
		enum class BindingFlags : int
		{
			Default = 0,
			IgnoreCase = 1,
			DeclaredOnly = 2,
			Instance = 4,
			Static = 8,
			Public = 16,
			NonPublic = 32,
			FlattenHierarchy = 64,
			InvokeMethod = 256,
			CreateInstance = 512,
			GetField = 1024,
			SetField = 2048,
			GetProperty = 4096,
			SetProperty = 8192,
			PutDispProperty = 16384,
			PutRefDispProperty = 32768,
			ExactBinding = 65536,
			SuppressChangeType = 131072,
			OptionalParamBinding = 262144,
			IgnoreReturn = 16777216,
			DoNotWrapExceptions = 33554432
		};
	}
}
