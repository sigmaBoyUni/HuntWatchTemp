#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace CompilerServices {
			class SkipLocalsInitAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.CompilerServices", "SkipLocalsInitAttribute", BNM::Image("Unity.Burst.dll"));
				}
				
				
				
			};
		}
	}
}
