#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class IMultiParentConstraintData
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "IMultiParentConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_constrainedObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedObject", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.WeightedTransformArray */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sourceObjects() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourceObjects", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_maintainPositionOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maintainPositionOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_maintainRotationOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maintainRotationOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_constrainedPositionXAxis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedPositionXAxis", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_constrainedPositionYAxis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedPositionYAxis", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_constrainedPositionZAxis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedPositionZAxis", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_constrainedRotationXAxis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedRotationXAxis", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_constrainedRotationYAxis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedRotationYAxis", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_constrainedRotationZAxis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedRotationZAxis", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_sourceObjectsProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourceObjectsProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
