#pragma once
#include <BNMIncludes.hpp>

#undef FormatBasic
#undef FormatNamespace
#undef FormatFullInst
#undef FormatAssembly
#undef FormatSignature
#undef FormatNoVersion
#undef FormatAngleBrackets
#undef FormatStubInfo
#undef FormatGenericParam
#undef FormatSerialization
namespace System {
	enum class TypeNameFormatFlags : int
	{
		FormatBasic = 0,
		FormatNamespace = 1,
		FormatFullInst = 2,
		FormatAssembly = 4,
		FormatSignature = 8,
		FormatNoVersion = 16,
		FormatAngleBrackets = 64,
		FormatStubInfo = 128,
		FormatGenericParam = 256,
		FormatSerialization = 259
	};
}
