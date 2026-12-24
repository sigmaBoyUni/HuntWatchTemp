#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class ProcessThreadCollection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "ProcessThreadCollection", BNM::Image("System.dll"));
			}
			
			
			
		};
	}
}
