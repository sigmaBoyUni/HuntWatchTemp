#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class TraceSource : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "TraceSource", BNM::Image("System.dll"));
			}
			
			
			
		};
	}
}
