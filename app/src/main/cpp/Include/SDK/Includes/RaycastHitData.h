#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RaycastHitData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RaycastHitData", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* $graphic$;
		BNM::Structures::Unity::Vector3 $worldHitPosition$;
		BNM::Structures::Unity::Vector2 $screenPosition$;
		float $distance$;
		int $displayIndex$;
		
		
	};
}
