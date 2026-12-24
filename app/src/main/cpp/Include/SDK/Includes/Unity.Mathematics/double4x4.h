#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct double4x4
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "double4x4", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* c0;
			BNM::IL2CPP::Il2CppObject* c1;
			BNM::IL2CPP::Il2CppObject* c2;
			BNM::IL2CPP::Il2CppObject* c3;
			static Unity::Mathematics::double4x4* identity;
			static Unity::Mathematics::double4x4* zero;
			
			
		};
	}
}
