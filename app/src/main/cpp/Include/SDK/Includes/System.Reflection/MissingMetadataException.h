#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class MissingMetadataException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "MissingMetadataException", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
