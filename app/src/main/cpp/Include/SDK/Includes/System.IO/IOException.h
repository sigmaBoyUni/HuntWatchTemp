#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class IOException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "IOException", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
