#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Skeleton
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Skeleton", BNM::Image("Oculus.VR.dll"));
		}
		
		int Type;
		BNM::Types::uint NumBones;
		BNM::Types::uint NumBoneCapsules;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Bones;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* BoneCapsules;
		
		
	};
}
