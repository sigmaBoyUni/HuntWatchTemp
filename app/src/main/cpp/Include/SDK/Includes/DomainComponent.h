#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DomainComponent : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DomainComponent", BNM::Image("Mono.Security.dll"));
		}
		
		
		
	};
}
