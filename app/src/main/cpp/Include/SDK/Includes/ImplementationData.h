#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ImplementationData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ImplementationData", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		void* /*GENERICTYPE*/ $hoverTargets$;
		BNM::IL2CPP::Il2CppObject* $pointerTarget$;
		bool $isDragging$;
		float $pressedTime$;
		BNM::Structures::Unity::Vector2 $position$;
		BNM::Structures::Unity::Vector2 $pressedPosition$;
		BNM::Structures::Unity::Vector3 $pressedWorldPosition$;
		BNM::IL2CPP::Il2CppObject* $pressedRaycast$;
		BNM::IL2CPP::Il2CppObject* $pressedGameObject$;
		BNM::IL2CPP::Il2CppObject* $pressedGameObjectRaw$;
		BNM::IL2CPP::Il2CppObject* $draggedGameObject$;
		
		
	};
}
