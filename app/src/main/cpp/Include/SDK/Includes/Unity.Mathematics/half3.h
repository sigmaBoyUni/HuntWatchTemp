#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct half3
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "half3", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* x;
			BNM::IL2CPP::Il2CppObject* y;
			BNM::IL2CPP::Il2CppObject* z;
			static Unity::Mathematics::half3* zero;
			
			
		};
	}
}
