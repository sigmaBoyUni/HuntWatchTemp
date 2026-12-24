#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ftGlobalStorage : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ftGlobalStorage", BNM::Image("BakeryRuntimeAssembly.dll"));
		}
		
		
		
	};
}
