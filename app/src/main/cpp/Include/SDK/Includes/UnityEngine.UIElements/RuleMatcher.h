#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct RuleMatcher
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "RuleMatcher", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* sheet;
			BNM::IL2CPP::Il2CppObject* complexSelector;
			
			
		};
	}
}
