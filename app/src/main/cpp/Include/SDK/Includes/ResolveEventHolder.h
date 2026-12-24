#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ResolveEventHolder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ResolveEventHolder", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
