#pragma once
#include <BNMIncludes.hpp>

#undef WorldTransformDirty
#undef WorldTransformInverseDirty
#undef WorldClipDirty
#undef BoundingBoxDirty
#undef WorldBoundingBoxDirty
#undef LayoutManual
#undef CompositeRoot
#undef RequireMeasureFunction
#undef EnableViewDataPersistence
#undef DisableClipping
#undef NeedsAttachToPanelEvent
#undef HierarchyDisplayed
#undef StyleInitialized
#undef Init
namespace UnityEngine {
	namespace UIElements {
		enum class VisualElementFlags : int
		{
			WorldTransformDirty = 1,
			WorldTransformInverseDirty = 2,
			WorldClipDirty = 4,
			BoundingBoxDirty = 8,
			WorldBoundingBoxDirty = 16,
			LayoutManual = 32,
			CompositeRoot = 64,
			RequireMeasureFunction = 128,
			EnableViewDataPersistence = 256,
			DisableClipping = 512,
			NeedsAttachToPanelEvent = 1024,
			HierarchyDisplayed = 2048,
			StyleInitialized = 4096,
			Init = 2079
		};
	}
}
