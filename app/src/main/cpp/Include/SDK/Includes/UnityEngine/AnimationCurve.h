#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AnimationCurve : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AnimationCurve", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_Ptr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_Ptr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Destroy(BNM::Types::nuint ptr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AnimationCurve::Internal_Destroy");
			return (T)__bnm__method__(ptr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T Internal_Create(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* keys) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AnimationCurve::Internal_Create");
			return (T)__bnm__method__(keys);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Internal_Equals(BNM::Types::nuint other) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AnimationCurve::Internal_Equals");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, other);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Evaluate(float time) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::AnimationCurve::Evaluate");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, time);
		}
		/* @brief Orig Type: UnityEngine.Keyframe[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_keys() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keys", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Keyframe[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetKeys() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AnimationCurve::GetKeys");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.AnimationCurve */
		template <typename T = UnityEngine::AnimationCurve*> static T Constant(float timeStart, float timeEnd, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Constant", 3);
			return __bnm__method__(timeStart, timeEnd, $value);
		}
		/* @brief Orig Type: UnityEngine.AnimationCurve */
		template <typename T = UnityEngine::AnimationCurve*> static T Linear(float timeStart, float valueStart, float timeEnd, float valueEnd) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linear", 4);
			return __bnm__method__(timeStart, valueStart, timeEnd, valueEnd);
		}
		/* @brief Orig Type: UnityEngine.AnimationCurve */
		template <typename T = UnityEngine::AnimationCurve*> static T EaseInOut(float timeStart, float valueStart, float timeEnd, float valueEnd) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EaseInOut", 4);
			return __bnm__method__(timeStart, valueStart, timeEnd, valueEnd);
		}
		/* @brief Orig Type: UnityEngine.WrapMode */
		template <typename T = int> T get_preWrapMode() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AnimationCurve::get_preWrapMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_preWrapMode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::AnimationCurve::set_preWrapMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.WrapMode */
		template <typename T = int> T get_postWrapMode() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AnimationCurve::get_postWrapMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_postWrapMode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::AnimationCurve::set_postWrapMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals_1(UnityEngine::AnimationCurve* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
