#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Oid : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Oid", BNM::Image("Mono.Security.dll"));
		}
		
		
		
	};
}
