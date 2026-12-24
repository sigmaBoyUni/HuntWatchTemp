#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SkeletonPoseData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SkeletonPoseData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* $RootPose$;
		float $RootScale$;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $BoneRotations$;
		bool $IsDataValid$;
		bool $IsDataHighConfidence$;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $BoneTranslations$;
		int $SkeletonChangedCount$;
		
		
	};
}
