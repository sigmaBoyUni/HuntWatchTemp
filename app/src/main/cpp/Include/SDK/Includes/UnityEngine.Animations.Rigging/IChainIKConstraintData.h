#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class IChainIKConstraintData
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "IChainIKConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_target() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_target", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_maxIterations() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxIterations", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_tolerance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tolerance", 0);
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
				template <typename T = BNM::Structures::Mono::String*> T get_chainRotationWeightFloatProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_chainRotationWeightFloatProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_tipRotationWeightFloatProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tipRotationWeightFloatProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
