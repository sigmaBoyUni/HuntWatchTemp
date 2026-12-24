#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class HideInNonPrefabsAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "HideInNonPrefabsAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			
			
		};
	}
}
