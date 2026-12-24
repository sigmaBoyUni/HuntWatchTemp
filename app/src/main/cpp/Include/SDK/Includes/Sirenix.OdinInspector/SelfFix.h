#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		struct SelfFix
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "SelfFix", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			BNM::Structures::Mono::String* Title;
			BNM::IL2CPP::Il2CppObject* Action;
			bool OfferInInspector;
			
			
		};
	}
}
