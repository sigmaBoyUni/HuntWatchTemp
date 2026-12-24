#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct Cursor
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Cursor", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* $texture$;
			BNM::Structures::Unity::Vector2 $hotspot$;
			int $defaultCursorId$;
			
			
		};
	}
}
