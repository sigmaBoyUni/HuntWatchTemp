#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Random

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Random", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InitState(int seed) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Random::InitState");
			return (T)__bnm__method__(seed);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T Range(float minInclusive, float maxInclusive) {
			static auto __bnm__method__ = (T(*)(float, float))BNM::GetExternMethod("UnityEngine::Random::Range");
			return (T)__bnm__method__(minInclusive, maxInclusive);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Range_1(int minInclusive, int maxExclusive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Range", 2);
			return __bnm__method__(minInclusive, maxExclusive);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RandomRangeInt(int minInclusive, int maxExclusive) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("UnityEngine::Random::RandomRangeInt");
			return (T)__bnm__method__(minInclusive, maxExclusive);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_value() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Random::get_value");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T get_insideUnitSphere() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_insideUnitSphere", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T get_onUnitSphere() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onUnitSphere", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> static T get_rotationUniform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotationUniform", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_insideUnitSphere_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Random::get_insideUnitSphere_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_onUnitSphere_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Random::get_onUnitSphere_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_rotationUniform_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Random::get_rotationUniform_Injected");
			return (T)__bnm__method__(ret);
		}
		
	};
}
