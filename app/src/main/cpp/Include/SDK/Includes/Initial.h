#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Initial : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Initial", BNM::Image("Mono.Security.dll"));
		}
		
		
		
	};
}
