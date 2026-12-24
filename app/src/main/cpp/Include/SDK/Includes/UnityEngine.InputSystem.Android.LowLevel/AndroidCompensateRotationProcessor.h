#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Android {
			namespace LowLevel {
				class AndroidCompensateRotationProcessor : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.Android.LowLevel", "AndroidCompensateRotationProcessor", BNM::Image("Unity.InputSystem.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.Quaternion */
					template <typename T = BNM::Structures::Unity::Quaternion> T Process(BNM::Structures::Unity::Quaternion $value, BNM::IL2CPP::Il2CppObject* control) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, control);
					}
					
				};
			}
		}
	}
}
