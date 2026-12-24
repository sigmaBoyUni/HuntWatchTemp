#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class AppDomainUnloadedException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "AppDomainUnloadedException", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
