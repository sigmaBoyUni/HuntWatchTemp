#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class AnimationJobBinder$2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "AnimationJobBinder`2", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: TJob */
				template <typename T = void*> T Create(BNM::IL2CPP::Il2CppObject* animator, void* data, BNM::IL2CPP::Il2CppObject* component) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, data, component);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Destroy(void* job) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update(void* job, void* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job, data);
				}
				/* @brief Orig Type: UnityEngine.Animations.IAnimationJob */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_Animations_Rigging_IAnimationJobBinder_Create(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* component) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.Animations.Rigging.IAnimationJobBinder.Create", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, data, component);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnityEngine_Animations_Rigging_IAnimationJobBinder_Destroy(BNM::IL2CPP::Il2CppObject* job) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.Animations.Rigging.IAnimationJobBinder.Destroy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnityEngine_Animations_Rigging_IAnimationJobBinder_Update(BNM::IL2CPP::Il2CppObject* job, BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.Animations.Rigging.IAnimationJobBinder.Update", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job, data);
				}
				/* @brief Orig Type: UnityEngine.Animations.AnimationScriptPlayable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_Animations_Rigging_IAnimationJobBinder_CreatePlayable(BNM::IL2CPP::Il2CppObject* graph, BNM::IL2CPP::Il2CppObject* job) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.Animations.Rigging.IAnimationJobBinder.CreatePlayable", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph, job);
				}
				
			};
		}
	}
}
