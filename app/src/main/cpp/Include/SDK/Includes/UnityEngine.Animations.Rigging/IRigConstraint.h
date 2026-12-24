#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class IRigConstraint
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "IRigConstraint", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Animations.IAnimationJob */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateJob(BNM::IL2CPP::Il2CppObject* animator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateJob", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateJob(BNM::IL2CPP::Il2CppObject* job) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateJob", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DestroyJob(BNM::IL2CPP::Il2CppObject* job) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyJob", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.IAnimationJobData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_data() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_data", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.IAnimationJobBinder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_binder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_binder", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Component */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_component() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_component", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_weight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_weight", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_weight(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_weight", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
