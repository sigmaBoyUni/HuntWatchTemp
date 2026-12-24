#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace IL2CPP {
		namespace CompilerServices {
			class Il2CppEagerStaticClassConstructionAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.IL2CPP.CompilerServices", "Il2CppEagerStaticClassConstructionAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				
				
			};
		}
	}
}
