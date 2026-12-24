#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IDistanceInteractor
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IDistanceInteractor", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Origin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Origin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_HitPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HitPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.IRelativeToRef */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DistanceInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DistanceInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
