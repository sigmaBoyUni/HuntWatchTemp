#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class NotImplementedException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "NotImplementedException", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
