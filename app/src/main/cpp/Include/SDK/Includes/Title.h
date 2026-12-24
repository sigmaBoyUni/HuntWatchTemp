#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Title : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Title", BNM::Image("Mono.Security.dll"));
		}
		
		
		
	};
}
