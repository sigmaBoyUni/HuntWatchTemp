#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			struct Alloc
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "Alloc", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				BNM::Types::uint start;
				BNM::Types::uint size;
				BNM::IL2CPP::Il2CppObject* handle;
				bool shortLived;
				
				
			};
		}
	}
}
