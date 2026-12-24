#pragma once
#include <BNMIncludes.hpp>

#undef GUIOnly
#undef GUIAndHeader
#undef GUIAndPreview
#undef SmallPreview
#undef LargePreview
#undef FullEditor
namespace Sirenix {
	namespace OdinInspector {
		enum class InlineEditorModes : int
		{
			GUIOnly = 0,
			GUIAndHeader = 1,
			GUIAndPreview = 2,
			SmallPreview = 3,
			LargePreview = 4,
			FullEditor = 5
		};
	}
}
