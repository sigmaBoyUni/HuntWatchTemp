#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class SerializableAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "SerializableAttribute", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
