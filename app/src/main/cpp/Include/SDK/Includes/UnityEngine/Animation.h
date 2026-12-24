#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Animation : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Animation", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Rewind(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rewind", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RewindNamed(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Animation::RewindNamed");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Sample() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Animation::Sample");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.AnimationState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Play(BNM::Structures::Mono::String* animation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Play", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animation);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Play_1(BNM::Structures::Mono::String* animation, int mode) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, int))BNM::GetExternMethod("UnityEngine::Animation::Play");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, animation, mode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddClip(BNM::IL2CPP::Il2CppObject* clip, BNM::Structures::Mono::String* newName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddClip", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clip, newName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddClip_1(BNM::IL2CPP::Il2CppObject* clip, BNM::Structures::Mono::String* newName, int firstFrame, int lastFrame) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddClip", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clip, newName, firstFrame, lastFrame);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddClip_2(BNM::IL2CPP::Il2CppObject* clip, BNM::Structures::Mono::String* newName, int firstFrame, int lastFrame, bool addLoopFrame) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, int, int, bool))BNM::GetExternMethod("UnityEngine::Animation::AddClip");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, clip, newName, firstFrame, lastFrame, addLoopFrame);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.AnimationState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetState(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Animation::GetState");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
		}
		/* @brief Orig Type: UnityEngine.AnimationState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStateAtIndex(int index) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Animation::GetStateAtIndex");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetStateCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Animation::GetStateCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		
	};
}
