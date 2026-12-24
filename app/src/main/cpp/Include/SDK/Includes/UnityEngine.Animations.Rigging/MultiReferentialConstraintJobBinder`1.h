#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class MultiReferentialConstraintJobBinder$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "MultiReferentialConstraintJobBinder`1", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Animations.Rigging.MultiReferentialConstraintJob */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Create(BNM::IL2CPP::Il2CppObject* animator, void* data, BNM::IL2CPP::Il2CppObject* component) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, data, component);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Destroy(BNM::IL2CPP::Il2CppObject* job) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job);
				}
				
			};
		}
	}
}
