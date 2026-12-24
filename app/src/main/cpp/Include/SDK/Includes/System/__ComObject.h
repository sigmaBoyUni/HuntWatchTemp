#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class __ComObject : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "__ComObject", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
