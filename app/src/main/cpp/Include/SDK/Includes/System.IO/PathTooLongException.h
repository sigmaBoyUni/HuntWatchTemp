#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class PathTooLongException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "PathTooLongException", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
