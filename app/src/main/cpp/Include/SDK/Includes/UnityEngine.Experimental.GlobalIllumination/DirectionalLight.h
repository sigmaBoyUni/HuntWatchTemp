#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace GlobalIllumination {
			struct DirectionalLight
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.GlobalIllumination", "DirectionalLight", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				int instanceID;
				bool shadow;
				BNM::Types::byte mode;
				BNM::Structures::Unity::Vector3 position;
				BNM::Structures::Unity::Quaternion orientation;
				BNM::IL2CPP::Il2CppObject* color;
				BNM::IL2CPP::Il2CppObject* indirectColor;
				float penumbraWidthRadian;
				BNM::Structures::Unity::Vector3 direction;
				
				
			};
		}
	}
}
