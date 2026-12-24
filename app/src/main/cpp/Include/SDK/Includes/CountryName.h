#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CountryName : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CountryName", BNM::Image("Mono.Security.dll"));
		}
		
		
		
	};
}
