#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Animator : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Animator", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetFloat(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFloat", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloat(BNM::Structures::Mono::String* name, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFloat", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloat_1(int id, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFloat", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetBool(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBool", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetBool(BNM::Structures::Mono::String* name, bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBool", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetInteger(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInteger", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetInteger(BNM::Structures::Mono::String* name, int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInteger", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetInteger_1(int id, int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInteger", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTrigger(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTrigger", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetTrigger(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetTrigger", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_deltaPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deltaPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T get_deltaRotation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deltaRotation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_applyRootMotion() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Animator::get_applyRootMotion");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_applyRootMotion(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Animator::set_applyRootMotion");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetLayerIndex(BNM::Structures::Mono::String* layerName) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Animator::GetLayerIndex");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, layerName);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetLayerWeight(int layerIndex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Animator::GetLayerWeight");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, layerIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetLayerWeight(int layerIndex, float weight) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, float))BNM::GetExternMethod("UnityEngine::Animator::SetLayerWeight");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, layerIndex, weight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetAnimatorStateInfo(int layerIndex, int stateInfoIndex, BNM::IL2CPP::Il2CppObject** info) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Animator::GetAnimatorStateInfo");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, layerIndex, stateInfoIndex, info);
		}
		/* @brief Orig Type: UnityEngine.AnimatorStateInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCurrentAnimatorStateInfo(int layerIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentAnimatorStateInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layerIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CrossFade(BNM::Structures::Mono::String* stateName, float normalizedTransitionDuration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CrossFade", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stateName, normalizedTransitionDuration);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CrossFade_1(BNM::Structures::Mono::String* stateName, float normalizedTransitionDuration, int layer, float normalizedTimeOffset, float normalizedTransitionTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CrossFade", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stateName, normalizedTransitionDuration, layer, normalizedTimeOffset, normalizedTransitionTime);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CrossFade_2(int stateHashName, float normalizedTransitionDuration, int layer, float normalizedTimeOffset, float normalizedTransitionTime) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, float, int, float, float))BNM::GetExternMethod("UnityEngine::Animator::CrossFade");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, stateHashName, normalizedTransitionDuration, layer, normalizedTimeOffset, normalizedTransitionTime);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBoneTransform(int humanBoneId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoneTransform", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](humanBoneId);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBoneTransformInternal(int humanBoneId) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Animator::GetBoneTransformInternal");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, humanBoneId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_hasBoundPlayables() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Animator::get_hasBoundPlayables");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T StringToHash(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Animator::StringToHash");
			return (T)__bnm__method__(name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloatString(BNM::Structures::Mono::String* name, float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, float))BNM::GetExternMethod("UnityEngine::Animator::SetFloatString");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloatID(int id, float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, float))BNM::GetExternMethod("UnityEngine::Animator::SetFloatID");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, id, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetFloatString(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Animator::GetFloatString");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetBoolString(BNM::Structures::Mono::String* name, bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, bool))BNM::GetExternMethod("UnityEngine::Animator::SetBoolString");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetBoolString(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Animator::GetBoolString");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIntegerString(BNM::Structures::Mono::String* name, int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, int))BNM::GetExternMethod("UnityEngine::Animator::SetIntegerString");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetIntegerID(int id, int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("UnityEngine::Animator::SetIntegerID");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, id, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetIntegerString(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Animator::GetIntegerString");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTriggerString(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Animator::SetTriggerString");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetTriggerString(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Animator::ResetTriggerString");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_deltaPosition_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Animator::get_deltaPosition_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_deltaRotation_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Animator::get_deltaRotation_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		
	};
}
