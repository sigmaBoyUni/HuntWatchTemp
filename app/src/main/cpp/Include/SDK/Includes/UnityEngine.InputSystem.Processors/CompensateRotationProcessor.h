#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Processors {
			class CompensateRotationProcessor : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Processors", "CompensateRotationProcessor", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> T Process(BNM::Structures::Unity::Quaternion $value, BNM::IL2CPP::Il2CppObject* control) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, control);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputProcessor/CachingPolicy */
				template <typename T = int> T get_cachingPolicy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cachingPolicy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
