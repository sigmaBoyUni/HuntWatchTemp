#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class IBlendConstraintData
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "IBlendConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_constrainedObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedObject", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sourceObjectA() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourceObjectA", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sourceObjectB() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourceObjectB", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_maintainPositionOffsets() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maintainPositionOffsets", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_maintainRotationOffsets() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maintainRotationOffsets", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_blendPositionBoolProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_blendPositionBoolProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_blendRotationBoolProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_blendRotationBoolProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_positionWeightFloatProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_positionWeightFloatProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_rotationWeightFloatProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotationWeightFloatProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
