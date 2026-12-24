#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Name : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Name", BNM::Image("Mono.Security.dll"));
		}
		
		
		
	};
}
