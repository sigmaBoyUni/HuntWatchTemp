#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct CreationContext
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "CreationContext", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			static UnityEngine::UIElements::CreationContext* Default;
			BNM::IL2CPP::Il2CppObject* $target$;
			BNM::IL2CPP::Il2CppObject* $visualTreeAsset$;
			void* /*GENERICTYPE*/ $slotInsertionPoints$;
			void* /*GENERICTYPE*/ $attributeOverrides$;
			
			
		};
	}
}
