#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct half2
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "half2", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* x;
			BNM::IL2CPP::Il2CppObject* y;
			static Unity::Mathematics::half2* zero;
			
			
		};
	}
}
