#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			struct ChainBuilderStats
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "ChainBuilderStats", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				BNM::Types::uint elementsAdded;
				BNM::Types::uint elementsRemoved;
				BNM::Types::uint recursiveClipUpdates;
				BNM::Types::uint recursiveClipUpdatesExpanded;
				BNM::Types::uint nonRecursiveClipUpdates;
				BNM::Types::uint recursiveTransformUpdates;
				BNM::Types::uint recursiveTransformUpdatesExpanded;
				BNM::Types::uint recursiveOpacityUpdates;
				BNM::Types::uint recursiveOpacityUpdatesExpanded;
				BNM::Types::uint colorUpdates;
				BNM::Types::uint colorUpdatesExpanded;
				BNM::Types::uint recursiveVisualUpdates;
				BNM::Types::uint recursiveVisualUpdatesExpanded;
				BNM::Types::uint nonRecursiveVisualUpdates;
				BNM::Types::uint dirtyProcessed;
				BNM::Types::uint nudgeTransformed;
				BNM::Types::uint boneTransformed;
				BNM::Types::uint skipTransformed;
				BNM::Types::uint visualUpdateTransformed;
				BNM::Types::uint updatedMeshAllocations;
				BNM::Types::uint newMeshAllocations;
				BNM::Types::uint groupTransformElementsChanged;
				BNM::Types::uint immedateRenderersActive;
				BNM::Types::uint textUpdates;
				
				
			};
		}
	}
}
