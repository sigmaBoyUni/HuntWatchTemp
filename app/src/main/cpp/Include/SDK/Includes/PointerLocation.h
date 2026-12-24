#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PointerLocation
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PointerLocation", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::Structures::Unity::Vector2 $Position$;
		BNM::IL2CPP::Il2CppObject* $Panel$;
		int $Flags$;
		
		
	};
}
