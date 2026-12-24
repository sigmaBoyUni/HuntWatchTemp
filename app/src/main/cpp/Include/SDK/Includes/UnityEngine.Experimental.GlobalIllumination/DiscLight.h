#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace GlobalIllumination {
			struct DiscLight
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.GlobalIllumination", "DiscLight", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				int instanceID;
				bool shadow;
				BNM::Types::byte mode;
				BNM::Structures::Unity::Vector3 position;
				BNM::Structures::Unity::Quaternion orientation;
				BNM::IL2CPP::Il2CppObject* color;
				BNM::IL2CPP::Il2CppObject* indirectColor;
				float range;
				float radius;
				BNM::Types::byte falloff;
				
				
			};
		}
	}
}
