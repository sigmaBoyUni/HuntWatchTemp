#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct TextNativeHandle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextNativeHandle", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::Structures::Unity::Vector2 $MeasuredSizes$;
			BNM::Structures::Unity::Vector2 $RoundedSizes$;
			void* /*GENERICTYPE*/ textVertices;
			int m_PreviousTextParamsHash;
			
			
		};
	}
}
