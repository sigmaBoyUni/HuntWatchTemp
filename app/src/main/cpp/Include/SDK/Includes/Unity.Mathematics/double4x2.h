#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct double4x2
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "double4x2", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* c0;
			BNM::IL2CPP::Il2CppObject* c1;
			static Unity::Mathematics::double4x2* zero;
			
			
		};
	}
}
