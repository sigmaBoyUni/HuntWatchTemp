#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AnimationClip : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AnimationClip", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_CreateAnimationClip(UnityEngine::AnimationClip* self) {
			static auto __bnm__method__ = (T(*)(UnityEngine::AnimationClip*))BNM::GetExternMethod("UnityEngine::AnimationClip::Internal_CreateAnimationClip");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_length() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AnimationClip::get_length");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCurve(BNM::Structures::Mono::String* relativePath, BNM::MonoType* type, BNM::Structures::Mono::String* propertyName, BNM::IL2CPP::Il2CppObject* curve) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::MonoType*, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AnimationClip::SetCurve");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, relativePath, type, propertyName, curve);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_wrapMode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::AnimationClip::set_wrapMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_legacy(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::AnimationClip::set_legacy");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		
	};
}
