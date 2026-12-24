#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class MonoLimitationAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "MonoLimitationAttribute", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
