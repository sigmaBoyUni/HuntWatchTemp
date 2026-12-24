#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EmptyCustomTypeDescriptor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EmptyCustomTypeDescriptor", BNM::Image("System.dll"));
		}
		
		
		
	};
}
