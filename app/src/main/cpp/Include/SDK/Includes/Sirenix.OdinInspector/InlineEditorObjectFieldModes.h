#pragma once
#include <BNMIncludes.hpp>

#undef Boxed
#undef Foldout
#undef Hidden
#undef CompletelyHidden
namespace Sirenix {
	namespace OdinInspector {
		enum class InlineEditorObjectFieldModes : int
		{
			Boxed = 0,
			Foldout = 1,
			Hidden = 2,
			CompletelyHidden = 3
		};
	}
}
