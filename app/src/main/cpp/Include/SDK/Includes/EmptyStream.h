#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EmptyStream : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EmptyStream", BNM::Image("System.dll"));
		}
		
		
		
	};
}
