#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Match
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Match", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int m_RequirementIndex;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_Requirements;
		void* /*GENERICTYPE*/ m_Controls;
		
		
	};
}
