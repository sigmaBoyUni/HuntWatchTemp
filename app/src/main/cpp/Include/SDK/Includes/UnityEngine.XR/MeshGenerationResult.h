#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		struct MeshGenerationResult
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "MeshGenerationResult", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* $MeshId$;
			BNM::IL2CPP::Il2CppObject* $Mesh$;
			BNM::IL2CPP::Il2CppObject* $MeshCollider$;
			int $Status$;
			int $Attributes$;
			BNM::Types::ulong $Timestamp$;
			BNM::Structures::Unity::Vector3 $Position$;
			BNM::Structures::Unity::Quaternion $Rotation$;
			BNM::Structures::Unity::Vector3 $Scale$;
			
			
		};
	}
}
