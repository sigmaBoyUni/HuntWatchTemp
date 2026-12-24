#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct UnmanagedMemory
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "UnmanagedMemory", BNM::Image("Unity.InputSystem.dll"));
		}
		
		void* /*POINTER*/ basePtr;
		int mapCount;
		int actionCount;
		int interactionCount;
		int bindingCount;
		int controlCount;
		int compositeCount;
		void* /*POINTER*/ actionStates;
		void* /*POINTER*/ bindingStates;
		void* /*POINTER*/ interactionStates;
		void* /*POINTER*/ controlMagnitudes;
		void* /*POINTER*/ compositeMagnitudes;
		void* /*POINTER*/ enabledControls;
		void* /*POINTER*/ actionBindingIndicesAndCounts;
		void* /*POINTER*/ actionBindingIndices;
		void* /*POINTER*/ controlIndexToBindingIndex;
		void* /*POINTER*/ controlGroupingAndComplexity;
		bool controlGroupingInitialized;
		void* /*POINTER*/ mapIndices;
		
		
	};
}
