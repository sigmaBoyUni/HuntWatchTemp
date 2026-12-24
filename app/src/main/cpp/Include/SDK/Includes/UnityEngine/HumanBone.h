#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct HumanBone
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "HumanBone", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		BNM::Structures::Mono::String* m_BoneName;
		BNM::Structures::Mono::String* m_HumanName;
		BNM::IL2CPP::Il2CppObject* limit;
		
		
	};
}
