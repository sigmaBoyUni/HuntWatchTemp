#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CommonName : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CommonName", BNM::Image("Mono.Security.dll"));
		}
		
		
		
	};
}
