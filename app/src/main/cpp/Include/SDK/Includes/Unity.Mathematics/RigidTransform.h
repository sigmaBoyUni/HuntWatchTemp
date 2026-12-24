#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct RigidTransform
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "RigidTransform", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* rot;
			BNM::IL2CPP::Il2CppObject* pos;
			static Unity::Mathematics::RigidTransform* identity;
			
			
		};
	}
}
