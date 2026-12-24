#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class IAnimationJobBinder
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "IAnimationJobBinder", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Animations.IAnimationJob */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Create(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* component) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, data, component);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Destroy(BNM::IL2CPP::Il2CppObject* job) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* job, BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job, data);
				}
				/* @brief Orig Type: UnityEngine.Animations.AnimationScriptPlayable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreatePlayable(BNM::IL2CPP::Il2CppObject* graph, BNM::IL2CPP::Il2CppObject* job) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePlayable", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph, job);
				}
				
			};
		}
	}
}
