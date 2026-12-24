#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct quaternion
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "quaternion", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* $value;
			static Unity::Mathematics::quaternion* identity;
			
			
		};
	}
}
