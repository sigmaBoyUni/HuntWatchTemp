#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HandGrabInteractableData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HandGrabInteractableData", BNM::Image("Oculus.Interaction.dll"));
		}
		
		void* /*GENERICTYPE*/ poses;
		int grabType;
		int handAlignment;
		BNM::IL2CPP::Il2CppObject* scoringModifier;
		BNM::IL2CPP::Il2CppObject* pinchGrabRules;
		BNM::IL2CPP::Il2CppObject* palmGrabRules;
		
		
	};
}
