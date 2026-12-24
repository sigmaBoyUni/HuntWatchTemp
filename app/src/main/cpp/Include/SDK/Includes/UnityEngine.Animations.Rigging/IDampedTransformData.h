#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class IDampedTransformData
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "IDampedTransformData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_constrainedObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedObject", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sourceObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourceObject", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_maintainAim() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maintainAim", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_dampPositionFloatProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dampPositionFloatProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_dampRotationFloatProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dampRotationFloatProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
