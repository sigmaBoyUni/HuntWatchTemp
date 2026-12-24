#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct double2x2
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "double2x2", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* c0;
			BNM::IL2CPP::Il2CppObject* c1;
			static Unity::Mathematics::double2x2* identity;
			static Unity::Mathematics::double2x2* zero;
			
			
		};
	}
}
