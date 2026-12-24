#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PartBinding
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PartBinding", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int $part$;
		BNM::IL2CPP::Il2CppObject* $control$;
		
		
	};
}
