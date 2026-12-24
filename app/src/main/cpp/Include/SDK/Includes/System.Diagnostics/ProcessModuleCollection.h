#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class ProcessModuleCollection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "ProcessModuleCollection", BNM::Image("System.dll"));
			}
			
			
			
		};
	}
}
