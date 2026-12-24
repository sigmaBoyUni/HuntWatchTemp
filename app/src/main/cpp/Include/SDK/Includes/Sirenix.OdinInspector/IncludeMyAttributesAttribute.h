#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class IncludeMyAttributesAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "IncludeMyAttributesAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			
			
		};
	}
}
