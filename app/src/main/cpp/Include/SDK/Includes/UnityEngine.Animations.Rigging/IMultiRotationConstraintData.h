#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class IMultiRotationConstraintData
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "IMultiRotationConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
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
				template <typename T = bool> T get_maintainOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maintainOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_offsetVector3Property() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_offsetVector3Property", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_sourceObjectsProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourceObjectsProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_constrainedXAxis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedXAxis", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_constrainedYAxis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedYAxis", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_constrainedZAxis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedZAxis", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
