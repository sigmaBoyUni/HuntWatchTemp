#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RigSyncSceneToStreamData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RigSyncSceneToStreamData", BNM::Image("Unity.Animation.Rigging.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $syncableTransforms$;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $syncableProperties$;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $rigStates$;
		bool m_IsValid;
		
		
	};
}
