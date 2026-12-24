#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TypeDescriptorComObject : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TypeDescriptorComObject", BNM::Image("System.dll"));
		}
		
		
		
	};
}
