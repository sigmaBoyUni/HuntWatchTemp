#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Fma

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Fma", BNM::Image("Unity.Burst.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsFmaSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFmaSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T FmaHelper(float a, float b, float c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FmaHelper", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T FnmaHelper(float a, float b, float c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FnmaHelper", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmadd_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmadd_pd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_fmadd_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_fmadd_pd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmadd_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmadd_ps", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_fmadd_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_fmadd_ps", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmadd_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmadd_sd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmadd_ss(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmadd_ss", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmaddsub_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmaddsub_pd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_fmaddsub_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_fmaddsub_pd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmaddsub_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmaddsub_ps", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_fmaddsub_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_fmaddsub_ps", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmsub_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmsub_pd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_fmsub_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_fmsub_pd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmsub_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmsub_ps", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_fmsub_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_fmsub_ps", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmsub_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmsub_sd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmsub_ss(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmsub_ss", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmsubadd_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmsubadd_pd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_fmsubadd_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_fmsubadd_pd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmsubadd_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmsubadd_ps", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_fmsubadd_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_fmsubadd_ps", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fnmadd_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fnmadd_pd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_fnmadd_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_fnmadd_pd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fnmadd_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fnmadd_ps", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_fnmadd_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_fnmadd_ps", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fnmadd_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fnmadd_sd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fnmadd_ss(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fnmadd_ss", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fnmsub_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fnmsub_pd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_fnmsub_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_fnmsub_pd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fnmsub_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fnmsub_ps", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_fnmsub_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_fnmsub_ps", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fnmsub_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fnmsub_sd", 3);
			return __bnm__method__(a, b, c);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T fnmsub_ss(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fnmsub_ss", 3);
			return __bnm__method__(a, b, c);
		}
		
	};
}
