#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IRigidbodyRef
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IRigidbodyRef", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Rigidbody */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Rigidbody() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rigidbody", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
