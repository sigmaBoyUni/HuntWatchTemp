#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class IAnimatableProperty$1
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "IAnimatableProperty`1", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: T */
				template <typename T = void*> T Get(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Set(BNM::IL2CPP::Il2CppObject* stream, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value);
				}
				
			};
		}
	}
}
