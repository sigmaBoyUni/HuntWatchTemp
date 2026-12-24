#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace GlobalIllumination {
			struct LightDataGI
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.GlobalIllumination", "LightDataGI", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				int instanceID;
				int cookieID;
				float cookieScale;
				BNM::IL2CPP::Il2CppObject* color;
				BNM::IL2CPP::Il2CppObject* indirectColor;
				BNM::Structures::Unity::Quaternion orientation;
				BNM::Structures::Unity::Vector3 position;
				float range;
				float coneAngle;
				float innerConeAngle;
				float shape0;
				float shape1;
				BNM::Types::byte type;
				BNM::Types::byte mode;
				BNM::Types::byte shadow;
				BNM::Types::byte falloff;
				
				
			};
		}
	}
}
