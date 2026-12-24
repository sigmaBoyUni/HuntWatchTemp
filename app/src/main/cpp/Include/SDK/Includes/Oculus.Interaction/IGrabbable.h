#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IGrabbable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IGrabbable", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Pose> */
			template <typename T = void* /*GENERICTYPE*/> T get_GrabPoints() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GrabPoints", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Transform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Transform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
