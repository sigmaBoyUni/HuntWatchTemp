#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class NonSerializedAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "NonSerializedAttribute", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
