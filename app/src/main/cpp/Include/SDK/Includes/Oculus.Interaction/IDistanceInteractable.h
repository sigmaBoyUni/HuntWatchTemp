#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IDistanceInteractable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IDistanceInteractable", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RelativeTo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RelativeTo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
