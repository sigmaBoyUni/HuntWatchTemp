#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace CompilerServices {
			class AssumeRangeAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.CompilerServices", "AssumeRangeAttribute", BNM::Image("Unity.Burst.dll"));
				}
				
				
				
			};
		}
	}
}
