#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct uint3x2
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "uint3x2", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* c0;
			BNM::IL2CPP::Il2CppObject* c1;
			static Unity::Mathematics::uint3x2* zero;
			
			
		};
	}
}
