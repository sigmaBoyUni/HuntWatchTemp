#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class DelayedPropertyAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "DelayedPropertyAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			
			
		};
	}
}
