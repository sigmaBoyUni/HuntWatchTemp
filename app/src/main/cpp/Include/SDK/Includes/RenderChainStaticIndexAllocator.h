#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RenderChainStaticIndexAllocator
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RenderChainStaticIndexAllocator", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		static void* /*GENERICTYPE*/ renderChains;
		
		
	};
}
