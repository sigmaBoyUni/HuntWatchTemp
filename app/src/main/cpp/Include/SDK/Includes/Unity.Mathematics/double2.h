#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct double2
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "double2", BNM::Image("Unity.Mathematics.dll"));
			}
			
			double x;
			double y;
			static Unity::Mathematics::double2* zero;
			
			
		};
	}
}
