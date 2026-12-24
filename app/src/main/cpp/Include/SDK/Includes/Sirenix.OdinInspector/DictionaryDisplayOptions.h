#pragma once
#include <BNMIncludes.hpp>

#undef OneLine
#undef Foldout
#undef CollapsedFoldout
#undef ExpandedFoldout
namespace Sirenix {
	namespace OdinInspector {
		enum class DictionaryDisplayOptions : int
		{
			OneLine = 0,
			Foldout = 1,
			CollapsedFoldout = 2,
			ExpandedFoldout = 3
		};
	}
}
