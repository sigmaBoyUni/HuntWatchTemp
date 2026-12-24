#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			struct BMPAlloc
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "BMPAlloc", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				static UnityEngine::UIElements::UIR::BMPAlloc* Invalid;
				int page;
				BNM::Types::ushort pageLine;
				BNM::Types::byte bitIndex;
				BNM::Types::byte ownedState;
				
				
			};
		}
	}
}
