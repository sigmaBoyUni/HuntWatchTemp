#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct ComputedStyle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ComputedStyle", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			void* /*GENERICTYPE*/ inheritedData;
			void* /*GENERICTYPE*/ layoutData;
			void* /*GENERICTYPE*/ rareData;
			void* /*GENERICTYPE*/ transformData;
			void* /*GENERICTYPE*/ transitionData;
			void* /*GENERICTYPE*/ visualData;
			BNM::IL2CPP::Il2CppObject* yogaNode;
			void* /*GENERICTYPE*/ customProperties;
			int64_t matchingRulesHash;
			float dpiScaling;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* computedTransitions;
			
			
		};
	}
}
