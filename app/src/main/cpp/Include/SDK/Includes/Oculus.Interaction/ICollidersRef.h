#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ICollidersRef
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ICollidersRef", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Collider[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Colliders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Colliders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
