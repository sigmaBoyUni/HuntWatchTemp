#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		class noise

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "noise", BNM::Image("Unity.Mathematics.dll"));
			}
			
			
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cellular(BNM::IL2CPP::Il2CppObject* P) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cellular", 1);
				return __bnm__method__(P);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cellular2x2(BNM::IL2CPP::Il2CppObject* P) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cellular2x2", 1);
				return __bnm__method__(P);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cellular2x2x2(BNM::IL2CPP::Il2CppObject* P) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cellular2x2x2", 1);
				return __bnm__method__(P);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cellular_1(BNM::IL2CPP::Il2CppObject* P) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cellular", 1);
				return __bnm__method__(P);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T cnoise(BNM::IL2CPP::Il2CppObject* P) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cnoise", 1);
				return __bnm__method__(P);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T pnoise(BNM::IL2CPP::Il2CppObject* P, BNM::IL2CPP::Il2CppObject* rep) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("pnoise", 2);
				return __bnm__method__(P, rep);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T cnoise_1(BNM::IL2CPP::Il2CppObject* P) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cnoise", 1);
				return __bnm__method__(P);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T pnoise_1(BNM::IL2CPP::Il2CppObject* P, BNM::IL2CPP::Il2CppObject* rep) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("pnoise", 2);
				return __bnm__method__(P, rep);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T cnoise_2(BNM::IL2CPP::Il2CppObject* P) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cnoise", 1);
				return __bnm__method__(P);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T pnoise_2(BNM::IL2CPP::Il2CppObject* P, BNM::IL2CPP::Il2CppObject* rep) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("pnoise", 2);
				return __bnm__method__(P, rep);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T mod289(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mod289", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mod289_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mod289", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mod289_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mod289", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mod289_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mod289", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mod7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mod7", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mod7_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mod7", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T permute(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("permute", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T permute_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("permute", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T permute_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("permute", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T taylorInvSqrt(float r) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("taylorInvSqrt", 1);
				return __bnm__method__(r);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T taylorInvSqrt_1(BNM::IL2CPP::Il2CppObject* r) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("taylorInvSqrt", 1);
				return __bnm__method__(r);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fade(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fade", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fade_1(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fade", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fade_2(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fade", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T grad4(float j, BNM::IL2CPP::Il2CppObject* ip) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("grad4", 2);
				return __bnm__method__(j, ip);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rgrad2(BNM::IL2CPP::Il2CppObject* p, float rot) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rgrad2", 2);
				return __bnm__method__(p, rot);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T snoise(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("snoise", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T snoise_1(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("snoise", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T snoise_2(BNM::IL2CPP::Il2CppObject* v, BNM::IL2CPP::Il2CppObject** gradient) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("snoise", 2);
				return __bnm__method__(v, gradient);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T snoise_3(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("snoise", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T psrdnoise(BNM::IL2CPP::Il2CppObject* pos, BNM::IL2CPP::Il2CppObject* per, float rot) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("psrdnoise", 3);
				return __bnm__method__(pos, per, rot);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T psrdnoise_1(BNM::IL2CPP::Il2CppObject* pos, BNM::IL2CPP::Il2CppObject* per) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("psrdnoise", 2);
				return __bnm__method__(pos, per);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T psrnoise(BNM::IL2CPP::Il2CppObject* pos, BNM::IL2CPP::Il2CppObject* per, float rot) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("psrnoise", 3);
				return __bnm__method__(pos, per, rot);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T psrnoise_1(BNM::IL2CPP::Il2CppObject* pos, BNM::IL2CPP::Il2CppObject* per) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("psrnoise", 2);
				return __bnm__method__(pos, per);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T srdnoise(BNM::IL2CPP::Il2CppObject* pos, float rot) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srdnoise", 2);
				return __bnm__method__(pos, rot);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T srdnoise_1(BNM::IL2CPP::Il2CppObject* pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srdnoise", 1);
				return __bnm__method__(pos);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T srnoise(BNM::IL2CPP::Il2CppObject* pos, float rot) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srnoise", 2);
				return __bnm__method__(pos, rot);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T srnoise_1(BNM::IL2CPP::Il2CppObject* pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srnoise", 1);
				return __bnm__method__(pos);
			}
			
		};
	}
}
