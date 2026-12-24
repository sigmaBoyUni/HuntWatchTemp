#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		class NoAliasAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Burst", "NoAliasAttribute", BNM::Image("Unity.Burst.dll"));
			}
			
			
			
		};
	}
}
