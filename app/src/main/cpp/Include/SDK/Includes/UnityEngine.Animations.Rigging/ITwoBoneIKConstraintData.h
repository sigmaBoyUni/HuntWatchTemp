#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class ITwoBoneIKConstraintData
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "ITwoBoneIKConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_root() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_root", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_tip() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tip", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_target() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_target", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_hint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_maintainTargetPositionOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maintainTargetPositionOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_maintainTargetRotationOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maintainTargetRotationOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_targetPositionWeightFloatProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetPositionWeightFloatProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_targetRotationWeightFloatProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetRotationWeightFloatProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_hintWeightFloatProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hintWeightFloatProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
