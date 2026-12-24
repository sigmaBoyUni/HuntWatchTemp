#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			struct GfxUpdateBufferRange
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "GfxUpdateBufferRange", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
				}
				
				BNM::Types::uint offsetFromWriteStart;
				BNM::Types::uint size;
				BNM::IL2CPP::Il2CppObject* source;
				
				
			};
		}
	}
}
