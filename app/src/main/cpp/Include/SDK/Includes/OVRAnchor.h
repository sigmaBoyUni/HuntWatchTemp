#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRAnchor
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRAnchor", BNM::Image("Oculus.VR.dll"));
		}
		
		static GlobalNamespace::OVRAnchor* Null;
		BNM::Types::ulong $Handle$;
		BNM::IL2CPP::Il2CppObject* $Uuid$;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* SupportedComponentsArray;
		
		
	};
}
