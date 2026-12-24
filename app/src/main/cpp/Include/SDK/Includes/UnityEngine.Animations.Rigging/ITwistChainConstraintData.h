#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class ITwistChainConstraintData
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "ITwistChainConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_root() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_root", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_tip() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tip", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rootTarget() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rootTarget", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_tipTarget() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tipTarget", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_curve() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_curve", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
