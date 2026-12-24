#pragma once
#include <BNMIncludes.hpp>

#undef TypeReferencedByFirstArgument
#undef TypeReferencedBySecondArgument
#undef ArrayOfTypeReferencedByFirstArgument
#undef TypeOfFirstArgument
namespace UnityEngineInternal {
	enum class TypeInferenceRules : int
	{
		TypeReferencedByFirstArgument = 0,
		TypeReferencedBySecondArgument = 1,
		ArrayOfTypeReferencedByFirstArgument = 2,
		TypeOfFirstArgument = 3
	};
}
