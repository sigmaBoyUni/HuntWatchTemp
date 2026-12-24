#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct uint3x3
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "uint3x3", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* c0;
			BNM::IL2CPP::Il2CppObject* c1;
			BNM::IL2CPP::Il2CppObject* c2;
			static Unity::Mathematics::uint3x3* identity;
			static Unity::Mathematics::uint3x3* zero;
			
			
		};
	}
}
