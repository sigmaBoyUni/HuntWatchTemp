#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct TransitionData
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TransitionData", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			void* /*GENERICTYPE*/ transitionDelay;
			void* /*GENERICTYPE*/ transitionDuration;
			void* /*GENERICTYPE*/ transitionProperty;
			void* /*GENERICTYPE*/ transitionTimingFunction;
			
			
		};
	}
}
