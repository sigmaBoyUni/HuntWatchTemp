#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct UnboundAnchor
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "UnboundAnchor", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* _space;
		BNM::IL2CPP::Il2CppObject* $Uuid$;
		
		
	};
}
