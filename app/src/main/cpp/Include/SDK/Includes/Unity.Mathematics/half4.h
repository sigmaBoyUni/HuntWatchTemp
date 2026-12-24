#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct half4
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "half4", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* x;
			BNM::IL2CPP::Il2CppObject* y;
			BNM::IL2CPP::Il2CppObject* z;
			BNM::IL2CPP::Il2CppObject* w;
			static Unity::Mathematics::half4* zero;
			
			
		};
	}
}
