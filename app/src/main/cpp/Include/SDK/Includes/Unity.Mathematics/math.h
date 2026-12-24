#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		class math

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "math", BNM::Image("Unity.Mathematics.dll"));
			}
			
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T E_DBL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("E_DBL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_E_DBL(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("E_DBL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T LOG2E_DBL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOG2E_DBL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_LOG2E_DBL(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("LOG2E_DBL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T LOG10E_DBL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOG10E_DBL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_LOG10E_DBL(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("LOG10E_DBL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T LN2_DBL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LN2_DBL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_LN2_DBL(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("LN2_DBL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T LN10_DBL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LN10_DBL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_LN10_DBL(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("LN10_DBL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T PI_DBL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PI_DBL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_PI_DBL(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("PI_DBL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T SQRT2_DBL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SQRT2_DBL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_SQRT2_DBL(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("SQRT2_DBL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T EPSILON_DBL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EPSILON_DBL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_EPSILON_DBL(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("EPSILON_DBL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T INFINITY_DBL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INFINITY_DBL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_INFINITY_DBL(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("INFINITY_DBL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T NAN_DBL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NAN_DBL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_NAN_DBL(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("NAN_DBL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T FLT_MIN_NORMAL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FLT_MIN_NORMAL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_FLT_MIN_NORMAL(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("FLT_MIN_NORMAL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T DBL_MIN_NORMAL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DBL_MIN_NORMAL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_DBL_MIN_NORMAL(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("DBL_MIN_NORMAL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T E() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("E");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_E(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("E");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T LOG2E() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOG2E");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_LOG2E(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("LOG2E");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T LOG10E() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOG10E");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_LOG10E(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("LOG10E");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T LN2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LN2");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_LN2(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("LN2");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T LN10() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LN10");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_LN10(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("LN10");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T PI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PI");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_PI(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("PI");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T SQRT2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SQRT2");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_SQRT2(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("SQRT2");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T EPSILON() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EPSILON");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_EPSILON(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("EPSILON");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T INFINITY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INFINITY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_INFINITY(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("INFINITY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T NAN() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NAN");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_NAN(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("NAN");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool2(bool x, bool y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool2", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool2_1(BNM::IL2CPP::Il2CppObject* xy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool2", 1);
				return __bnm__method__(xy);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool2_2(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T shuffle(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_1(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_2(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_3(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T select_shuffle_component(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool2x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool2x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool2x2_1(bool m00, bool m01, bool m10, bool m11) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool2x2", 4);
				return __bnm__method__(m00, m01, m10, m11);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool2x2_2(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_1(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_1(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool2x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool2x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool2x3_1(bool m00, bool m01, bool m02, bool m10, bool m11, bool m12) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool2x3", 6);
				return __bnm__method__(m00, m01, m02, m10, m11, m12);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool2x3_2(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_1(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_2(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_2(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool2x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool2x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool2x4_1(bool m00, bool m01, bool m02, bool m03, bool m10, bool m11, bool m12, bool m13) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool2x4", 8);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool2x4_2(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_2(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_3(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_3(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3(bool x, bool y, bool z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3", 3);
				return __bnm__method__(x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3_1(bool x, BNM::IL2CPP::Il2CppObject* yz) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3", 2);
				return __bnm__method__(x, yz);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3_2(BNM::IL2CPP::Il2CppObject* xy, bool z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3", 2);
				return __bnm__method__(xy, z);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3_3(BNM::IL2CPP::Il2CppObject* xyz) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3", 1);
				return __bnm__method__(xyz);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3_4(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T shuffle_4(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_5(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_6(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_7(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T select_shuffle_component_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3x2_1(bool m00, bool m01, bool m10, bool m11, bool m20, bool m21) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3x2", 6);
				return __bnm__method__(m00, m01, m10, m11, m20, m21);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3x2_2(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_3(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_5(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_5(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3x3_1(bool m00, bool m01, bool m02, bool m10, bool m11, bool m12, bool m20, bool m21, bool m22) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3x3", 9);
				return __bnm__method__(m00, m01, m02, m10, m11, m12, m20, m21, m22);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3x3_2(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3x4_1(bool m00, bool m01, bool m02, bool m03, bool m10, bool m11, bool m12, bool m13, bool m20, bool m21, bool m22, bool m23) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3x4", 12);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool3x4_2(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_5(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_7(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_7(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4(bool x, bool y, bool z, bool w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4", 4);
				return __bnm__method__(x, y, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4_1(bool x, bool y, BNM::IL2CPP::Il2CppObject* zw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4", 3);
				return __bnm__method__(x, y, zw);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4_2(bool x, BNM::IL2CPP::Il2CppObject* yz, bool w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4", 3);
				return __bnm__method__(x, yz, w);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4_3(bool x, BNM::IL2CPP::Il2CppObject* yzw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4", 2);
				return __bnm__method__(x, yzw);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4_4(BNM::IL2CPP::Il2CppObject* xy, bool z, bool w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4", 3);
				return __bnm__method__(xy, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4_5(BNM::IL2CPP::Il2CppObject* xy, BNM::IL2CPP::Il2CppObject* zw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4", 2);
				return __bnm__method__(xy, zw);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4_6(BNM::IL2CPP::Il2CppObject* xyz, bool w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4", 2);
				return __bnm__method__(xyz, w);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4_7(BNM::IL2CPP::Il2CppObject* xyzw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4", 1);
				return __bnm__method__(xyzw);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4_8(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T shuffle_8(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_9(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_10(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_11(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T select_shuffle_component_2(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4x2_1(bool m00, bool m01, bool m10, bool m11, bool m20, bool m21, bool m30, bool m31) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4x2", 8);
				return __bnm__method__(m00, m01, m10, m11, m20, m21, m30, m31);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4x2_2(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_9(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_9(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4x3_1(bool m00, bool m01, bool m02, bool m10, bool m11, bool m12, bool m20, bool m21, bool m22, bool m30, bool m31, bool m32) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4x3", 12);
				return __bnm__method__(m00, m01, m02, m10, m11, m12, m20, m21, m22, m30, m31, m32);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4x3_2(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_7(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4x4_1(bool m00, bool m01, bool m02, bool m03, bool m10, bool m11, bool m12, bool m13, bool m20, bool m21, bool m22, bool m23, bool m30, bool m31, bool m32, bool m33) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4x4", 16);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T bool4x4_2(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bool4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_11(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_11(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2(double x, double y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2_1(BNM::IL2CPP::Il2CppObject* xy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 1);
				return __bnm__method__(xy);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2_2(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2_9(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2_11(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T shuffle_12(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_13(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_14(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_15(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T select_shuffle_component_3(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x2_1(double m00, double m01, double m10, double m11) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x2", 4);
				return __bnm__method__(m00, m01, m10, m11);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x2_2(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x2_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x2_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x2_9(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_9(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T inverse(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inverse", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T determinant(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("determinant", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_13(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_13(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x3_1(double m00, double m01, double m02, double m10, double m11, double m12) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x3", 6);
				return __bnm__method__(m00, m01, m02, m10, m11, m12);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x3_2(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x3_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x3_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x3_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x3_9(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_14(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_14(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x4_1(double m00, double m01, double m02, double m03, double m10, double m11, double m12, double m13) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x4", 8);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x4_2(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x4_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x4_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x4_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x4_9(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double2x4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_11(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_15(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_15(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3(double x, double y, double z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 3);
				return __bnm__method__(x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_1(double x, BNM::IL2CPP::Il2CppObject* yz) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 2);
				return __bnm__method__(x, yz);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_2(BNM::IL2CPP::Il2CppObject* xy, double z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 2);
				return __bnm__method__(xy, z);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_3(BNM::IL2CPP::Il2CppObject* xyz) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 1);
				return __bnm__method__(xyz);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_4(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_5(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_7(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_9(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_11(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_13(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3_14(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_16(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_16(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T shuffle_16(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_17(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_18(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_19(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T select_shuffle_component_4(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x2_1(double m00, double m01, double m10, double m11, double m20, double m21) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x2", 6);
				return __bnm__method__(m00, m01, m10, m11, m20, m21);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x2_2(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x2_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x2_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x2_9(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_17(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_17(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x3_1(double m00, double m01, double m02, double m10, double m11, double m12, double m20, double m21, double m22) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x3", 9);
				return __bnm__method__(m00, m01, m02, m10, m11, m12, m20, m21, m22);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x3_2(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x3_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x3_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x3_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x3_9(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_13(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T inverse_1(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inverse", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T determinant_1(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("determinant", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_18(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_18(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x4_1(double m00, double m01, double m02, double m03, double m10, double m11, double m12, double m13, double m20, double m21, double m22, double m23) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x4", 12);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x4_2(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x4_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x4_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x4_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x4_9(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double3x4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_14(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fastinverse(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fastinverse", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_19(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_19(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4(double x, double y, double z, double w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 4);
				return __bnm__method__(x, y, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_1(double x, double y, BNM::IL2CPP::Il2CppObject* zw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 3);
				return __bnm__method__(x, y, zw);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_2(double x, BNM::IL2CPP::Il2CppObject* yz, double w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 3);
				return __bnm__method__(x, yz, w);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_3(double x, BNM::IL2CPP::Il2CppObject* yzw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 2);
				return __bnm__method__(x, yzw);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_4(BNM::IL2CPP::Il2CppObject* xy, double z, double w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 3);
				return __bnm__method__(xy, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_5(BNM::IL2CPP::Il2CppObject* xy, BNM::IL2CPP::Il2CppObject* zw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 2);
				return __bnm__method__(xy, zw);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_6(BNM::IL2CPP::Il2CppObject* xyz, double w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 2);
				return __bnm__method__(xyz, w);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_7(BNM::IL2CPP::Il2CppObject* xyzw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 1);
				return __bnm__method__(xyzw);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_8(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_9(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_11(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_13(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_14(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_15(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_16(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_17(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4_18(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_20(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_20(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T shuffle_20(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_21(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_22(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_23(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T select_shuffle_component_5(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x2_1(double m00, double m01, double m10, double m11, double m20, double m21, double m30, double m31) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x2", 8);
				return __bnm__method__(m00, m01, m10, m11, m20, m21, m30, m31);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x2_2(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x2_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x2_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x2_9(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_15(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_21(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_21(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x3_1(double m00, double m01, double m02, double m10, double m11, double m12, double m20, double m21, double m22, double m30, double m31, double m32) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x3", 12);
				return __bnm__method__(m00, m01, m02, m10, m11, m12, m20, m21, m22, m30, m31, m32);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x3_2(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x3_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x3_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x3_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x3_9(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_16(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_22(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_22(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x4_1(double m00, double m01, double m02, double m03, double m10, double m11, double m12, double m13, double m20, double m21, double m22, double m23, double m30, double m31, double m32, double m33) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x4", 16);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x4_2(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x4_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x4_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x4_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x4_9(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T double4x4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("double4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rotate(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rotate", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transform(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transform", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_17(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T inverse_2(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inverse", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fastinverse_1(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fastinverse", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T determinant_2(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("determinant", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_23(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_23(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2(float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2_1(BNM::IL2CPP::Il2CppObject* xy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 1);
				return __bnm__method__(xy);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2_2(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2_9(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2_11(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_24(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_24(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T shuffle_24(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_25(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_26(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_27(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T select_shuffle_component_6(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x2_1(float m00, float m01, float m10, float m11) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x2", 4);
				return __bnm__method__(m00, m01, m10, m11);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x2_2(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x2_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x2_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x2_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_18(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T inverse_3(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inverse", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T determinant_3(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("determinant", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_25(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_25(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x3_1(float m00, float m01, float m02, float m10, float m11, float m12) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x3", 6);
				return __bnm__method__(m00, m01, m02, m10, m11, m12);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x3_2(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x3_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x3_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x3_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x3_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_19(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_26(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_26(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x4_1(float m00, float m01, float m02, float m03, float m10, float m11, float m12, float m13) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x4", 8);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x4_2(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x4_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x4_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x4_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x4_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float2x4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_20(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_27(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_27(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3(float x, float y, float z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 3);
				return __bnm__method__(x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_1(float x, BNM::IL2CPP::Il2CppObject* yz) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 2);
				return __bnm__method__(x, yz);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_2(BNM::IL2CPP::Il2CppObject* xy, float z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 2);
				return __bnm__method__(xy, z);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_3(BNM::IL2CPP::Il2CppObject* xyz) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 1);
				return __bnm__method__(xyz);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_4(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_5(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_7(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_9(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_11(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_13(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3_14(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_28(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_28(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T shuffle_28(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_29(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_30(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_31(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T select_shuffle_component_7(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x2_1(float m00, float m01, float m10, float m11, float m20, float m21) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x2", 6);
				return __bnm__method__(m00, m01, m10, m11, m20, m21);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x2_2(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x2_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x2_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x2_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_21(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_29(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_29(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3_1(float m00, float m01, float m02, float m10, float m11, float m12, float m20, float m21, float m22) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 9);
				return __bnm__method__(m00, m01, m02, m10, m11, m12, m20, m21, m22);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3_2(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_22(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T inverse_4(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inverse", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T determinant_4(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("determinant", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_30(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_30(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x4_1(float m00, float m01, float m02, float m03, float m10, float m11, float m12, float m13, float m20, float m21, float m22, float m23) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x4", 12);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x4_2(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x4_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x4_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x4_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x4_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_23(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fastinverse_2(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fastinverse", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_31(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_31(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4(float x, float y, float z, float w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 4);
				return __bnm__method__(x, y, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_1(float x, float y, BNM::IL2CPP::Il2CppObject* zw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 3);
				return __bnm__method__(x, y, zw);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_2(float x, BNM::IL2CPP::Il2CppObject* yz, float w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 3);
				return __bnm__method__(x, yz, w);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_3(float x, BNM::IL2CPP::Il2CppObject* yzw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 2);
				return __bnm__method__(x, yzw);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_4(BNM::IL2CPP::Il2CppObject* xy, float z, float w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 3);
				return __bnm__method__(xy, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_5(BNM::IL2CPP::Il2CppObject* xy, BNM::IL2CPP::Il2CppObject* zw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 2);
				return __bnm__method__(xy, zw);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_6(BNM::IL2CPP::Il2CppObject* xyz, float w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 2);
				return __bnm__method__(xyz, w);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_7(BNM::IL2CPP::Il2CppObject* xyzw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 1);
				return __bnm__method__(xyzw);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_8(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_9(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_11(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_13(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_14(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_15(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_16(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_17(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4_18(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_32(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_32(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T shuffle_32(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_33(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_34(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_35(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T select_shuffle_component_8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x2_1(float m00, float m01, float m10, float m11, float m20, float m21, float m30, float m31) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x2", 8);
				return __bnm__method__(m00, m01, m10, m11, m20, m21, m30, m31);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x2_2(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x2_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x2_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x2_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_24(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_33(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_33(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x3_1(float m00, float m01, float m02, float m10, float m11, float m12, float m20, float m21, float m22, float m30, float m31, float m32) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x3", 12);
				return __bnm__method__(m00, m01, m02, m10, m11, m12, m20, m21, m22, m30, m31, m32);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x3_2(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x3_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x3_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x3_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x3_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_25(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_34(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_34(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_1(float m00, float m01, float m02, float m03, float m10, float m11, float m12, float m13, float m20, float m21, float m22, float m23, float m30, float m31, float m32, float m33) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 16);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_2(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rotate_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rotate", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transform_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transform", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_26(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T inverse_5(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inverse", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fastinverse_3(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fastinverse", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T determinant_5(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("determinant", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_35(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_35(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.half */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half_1(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half_2(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_36(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half2", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.half2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half2_1(BNM::IL2CPP::Il2CppObject* xy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half2", 1);
				return __bnm__method__(xy);
			}
			/* @brief Orig Type: Unity.Mathematics.half2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half2_2(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half2_3(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half2_5(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_37(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_36(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half3", 3);
				return __bnm__method__(x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.half3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half3_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* yz) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half3", 2);
				return __bnm__method__(x, yz);
			}
			/* @brief Orig Type: Unity.Mathematics.half3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half3_2(BNM::IL2CPP::Il2CppObject* xy, BNM::IL2CPP::Il2CppObject* z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half3", 2);
				return __bnm__method__(xy, z);
			}
			/* @brief Orig Type: Unity.Mathematics.half3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half3_3(BNM::IL2CPP::Il2CppObject* xyz) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half3", 1);
				return __bnm__method__(xyz);
			}
			/* @brief Orig Type: Unity.Mathematics.half3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half3_5(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half3_7(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_38(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_37(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* z, BNM::IL2CPP::Il2CppObject* w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 4);
				return __bnm__method__(x, y, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* zw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 3);
				return __bnm__method__(x, y, zw);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* yz, BNM::IL2CPP::Il2CppObject* w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 3);
				return __bnm__method__(x, yz, w);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* yzw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 2);
				return __bnm__method__(x, yzw);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4_4(BNM::IL2CPP::Il2CppObject* xy, BNM::IL2CPP::Il2CppObject* z, BNM::IL2CPP::Il2CppObject* w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 3);
				return __bnm__method__(xy, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4_5(BNM::IL2CPP::Il2CppObject* xy, BNM::IL2CPP::Il2CppObject* zw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 2);
				return __bnm__method__(xy, zw);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4_6(BNM::IL2CPP::Il2CppObject* xyz, BNM::IL2CPP::Il2CppObject* w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 2);
				return __bnm__method__(xyz, w);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4_7(BNM::IL2CPP::Il2CppObject* xyzw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 1);
				return __bnm__method__(xyzw);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4_9(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4_11(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.half4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T half4_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("half4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_39(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_38(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2(int x, int y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2_1(BNM::IL2CPP::Il2CppObject* xy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2", 1);
				return __bnm__method__(xy);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2_2(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2_5(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_40(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_39(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T shuffle_36(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_37(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_38(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_39(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T select_shuffle_component_9(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x2_1(int m00, int m01, int m10, int m11) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x2", 4);
				return __bnm__method__(m00, m01, m10, m11);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x2_2(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x2_5(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x2_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x2_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_27(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T determinant_6(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("determinant", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_41(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_40(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x3_1(int m00, int m01, int m02, int m10, int m11, int m12) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x3", 6);
				return __bnm__method__(m00, m01, m02, m10, m11, m12);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x3_2(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x3_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x3_5(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x3_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x3_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_28(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_42(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_41(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x4_1(int m00, int m01, int m02, int m03, int m10, int m11, int m12, int m13) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x4", 8);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x4_2(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x4_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x4_5(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x4_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x4_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int2x4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_29(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_43(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_42(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3(int x, int y, int z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 3);
				return __bnm__method__(x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3_1(int x, BNM::IL2CPP::Il2CppObject* yz) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 2);
				return __bnm__method__(x, yz);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3_2(BNM::IL2CPP::Il2CppObject* xy, int z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 2);
				return __bnm__method__(xy, z);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3_3(BNM::IL2CPP::Il2CppObject* xyz) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 1);
				return __bnm__method__(xyz);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3_4(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3_5(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3_7(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3_9(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3_11(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_44(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_43(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T shuffle_40(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_41(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_42(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_43(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T select_shuffle_component_10(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x2_1(int m00, int m01, int m10, int m11, int m20, int m21) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x2", 6);
				return __bnm__method__(m00, m01, m10, m11, m20, m21);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x2_2(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x2_5(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x2_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x2_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_30(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_45(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_44(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x3_1(int m00, int m01, int m02, int m10, int m11, int m12, int m20, int m21, int m22) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x3", 9);
				return __bnm__method__(m00, m01, m02, m10, m11, m12, m20, m21, m22);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x3_2(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x3_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x3_5(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x3_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x3_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_31(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T determinant_7(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("determinant", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_46(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_45(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x4_1(int m00, int m01, int m02, int m03, int m10, int m11, int m12, int m13, int m20, int m21, int m22, int m23) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x4", 12);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x4_2(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x4_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x4_5(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x4_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x4_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int3x4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_32(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_47(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_46(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4(int x, int y, int z, int w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 4);
				return __bnm__method__(x, y, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_1(int x, int y, BNM::IL2CPP::Il2CppObject* zw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 3);
				return __bnm__method__(x, y, zw);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_2(int x, BNM::IL2CPP::Il2CppObject* yz, int w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 3);
				return __bnm__method__(x, yz, w);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_3(int x, BNM::IL2CPP::Il2CppObject* yzw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 2);
				return __bnm__method__(x, yzw);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_4(BNM::IL2CPP::Il2CppObject* xy, int z, int w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 3);
				return __bnm__method__(xy, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_5(BNM::IL2CPP::Il2CppObject* xy, BNM::IL2CPP::Il2CppObject* zw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 2);
				return __bnm__method__(xy, zw);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_6(BNM::IL2CPP::Il2CppObject* xyz, int w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 2);
				return __bnm__method__(xyz, w);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_7(BNM::IL2CPP::Il2CppObject* xyzw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 1);
				return __bnm__method__(xyzw);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_8(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_9(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_11(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_13(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_14(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_15(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4_16(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_48(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_47(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T shuffle_44(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_45(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_46(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_47(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T select_shuffle_component_11(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x2_1(int m00, int m01, int m10, int m11, int m20, int m21, int m30, int m31) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x2", 8);
				return __bnm__method__(m00, m01, m10, m11, m20, m21, m30, m31);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x2_2(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x2_5(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x2_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x2_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_33(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_49(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_48(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x3_1(int m00, int m01, int m02, int m10, int m11, int m12, int m20, int m21, int m22, int m30, int m31, int m32) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x3", 12);
				return __bnm__method__(m00, m01, m02, m10, m11, m12, m20, m21, m22, m30, m31, m32);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x3_2(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x3_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x3_5(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x3_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x3_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_34(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_50(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_49(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x4_1(int m00, int m01, int m02, int m03, int m10, int m11, int m12, int m13, int m20, int m21, int m22, int m23, int m30, int m31, int m32, int m33) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x4", 16);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x4_2(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x4_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x4_5(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x4_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x4_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T int4x4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("int4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_35(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T determinant_8(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("determinant", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_51(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_50(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T asint(BNM::Types::uint x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asint_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asint_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asint_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T asint_4(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asint_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asint_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asint_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T asuint(int x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asuint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asuint_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asuint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asuint_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asuint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asuint_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asuint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T asuint_4(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asuint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asuint_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asuint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asuint_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asuint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asuint_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asuint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T aslong(BNM::Types::ulong x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("aslong", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T aslong_1(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("aslong", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T asulong(int64_t x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asulong", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T asulong_1(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asulong", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T asfloat(int x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asfloat", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asfloat_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asfloat", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asfloat_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asfloat", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asfloat_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asfloat", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T asfloat_4(BNM::Types::uint x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asfloat", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asfloat_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asfloat", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asfloat_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asfloat", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asfloat_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asfloat", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T bitmask(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bitmask", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T asdouble(int64_t x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asdouble", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T asdouble_1(BNM::Types::ulong x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asdouble", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T isfinite(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isfinite", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isfinite_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isfinite", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isfinite_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isfinite", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isfinite_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isfinite", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T isfinite_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isfinite", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isfinite_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isfinite", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isfinite_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isfinite", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isfinite_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isfinite", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T isinf(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isinf", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isinf_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isinf", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isinf_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isinf", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isinf_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isinf", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T isinf_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isinf", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isinf_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isinf", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isinf_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isinf", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isinf_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isinf", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T isnan(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isnan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isnan_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isnan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isnan_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isnan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isnan_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isnan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T isnan_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isnan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isnan_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isnan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isnan_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isnan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T isnan_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isnan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ispow2(int x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ispow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ispow2_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ispow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ispow2_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ispow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ispow2_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ispow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ispow2_4(BNM::Types::uint x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ispow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ispow2_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ispow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ispow2_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ispow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.bool4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ispow2_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ispow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T min(int x, int y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T min_4(BNM::Types::uint x, BNM::Types::uint y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_5(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_6(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_7(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T min_8(int64_t x, int64_t y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T min_9(BNM::Types::ulong x, BNM::Types::ulong y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T min_10(float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_11(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_12(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_13(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T min_14(double x, double y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_15(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_16(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_17(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T max(int x, int y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T max_4(BNM::Types::uint x, BNM::Types::uint y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_5(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_6(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_7(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T max_8(int64_t x, int64_t y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T max_9(BNM::Types::ulong x, BNM::Types::ulong y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T max_10(float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_11(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_12(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_13(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T max_14(double x, double y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_15(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_16(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_17(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T lerp(float x, float y, float s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lerp_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, float s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lerp_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, float s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lerp_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, float s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lerp_4(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lerp_5(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lerp_6(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T lerp_7(double x, double y, double s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lerp_8(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, double s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lerp_9(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, double s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lerp_10(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, double s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lerp_11(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lerp_12(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lerp_13(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lerp", 3);
				return __bnm__method__(x, y, s);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T unlerp(float a, float b, float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unlerp", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unlerp_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unlerp", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unlerp_2(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unlerp", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unlerp_3(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unlerp", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T unlerp_4(double a, double b, double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unlerp", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unlerp_5(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unlerp", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unlerp_6(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unlerp", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unlerp_7(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unlerp", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T remap(float a, float b, float c, float d, float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remap", 5);
				return __bnm__method__(a, b, c, d, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T remap_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remap", 5);
				return __bnm__method__(a, b, c, d, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T remap_2(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remap", 5);
				return __bnm__method__(a, b, c, d, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T remap_3(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remap", 5);
				return __bnm__method__(a, b, c, d, x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T remap_4(double a, double b, double c, double d, double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remap", 5);
				return __bnm__method__(a, b, c, d, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T remap_5(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remap", 5);
				return __bnm__method__(a, b, c, d, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T remap_6(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remap", 5);
				return __bnm__method__(a, b, c, d, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T remap_7(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remap", 5);
				return __bnm__method__(a, b, c, d, x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T mad(int a, int b, int c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mad_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mad_2(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mad_3(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T mad_4(BNM::Types::uint a, BNM::Types::uint b, BNM::Types::uint c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mad_5(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mad_6(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mad_7(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T mad_8(int64_t a, int64_t b, int64_t c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T mad_9(BNM::Types::ulong a, BNM::Types::ulong b, BNM::Types::ulong c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T mad_10(float a, float b, float c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mad_11(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mad_12(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mad_13(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T mad_14(double a, double b, double c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mad_15(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mad_16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mad_17(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mad", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T clamp(int x, int a, int b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T clamp_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T clamp_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T clamp_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T clamp_4(BNM::Types::uint x, BNM::Types::uint a, BNM::Types::uint b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T clamp_5(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T clamp_6(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T clamp_7(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T clamp_8(int64_t x, int64_t a, int64_t b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T clamp_9(BNM::Types::ulong x, BNM::Types::ulong a, BNM::Types::ulong b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T clamp_10(float x, float a, float b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T clamp_11(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T clamp_12(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T clamp_13(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T clamp_14(double x, double a, double b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T clamp_15(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T clamp_16(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T clamp_17(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clamp", 3);
				return __bnm__method__(x, a, b);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T saturate(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("saturate", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T saturate_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("saturate", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T saturate_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("saturate", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T saturate_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("saturate", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T saturate_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("saturate", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T saturate_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("saturate", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T saturate_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("saturate", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T saturate_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("saturate", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T abs(int x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T abs_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T abs_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T abs_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T abs_4(int64_t x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T abs_5(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T abs_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T abs_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T abs_8(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T abs_9(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T abs_10(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T abs_11(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T abs_12(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T dot(int x, int y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T dot_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T dot_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T dot_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T dot_4(BNM::Types::uint x, BNM::Types::uint y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T dot_5(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T dot_6(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T dot_7(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T dot_8(float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T dot_9(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T dot_10(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T dot_11(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T dot_12(double x, double y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T dot_13(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T dot_14(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T dot_15(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T tan(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tan_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tan_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tan_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T tan_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tan_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tan_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tan_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T tanh(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tanh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tanh_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tanh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tanh_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tanh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tanh_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tanh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T tanh_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tanh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tanh_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tanh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tanh_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tanh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tanh_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tanh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T atan(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T atan_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T atan_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T atan_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T atan_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T atan_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T atan_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T atan_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T atan2(float y, float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan2", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T atan2_1(BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan2", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T atan2_2(BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan2", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T atan2_3(BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan2", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T atan2_4(double y, double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan2", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T atan2_5(BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan2", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T atan2_6(BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan2", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T atan2_7(BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("atan2", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T cos(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cos_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cos_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cos_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T cos_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cos_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cos_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cos_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T cosh(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cosh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cosh_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cosh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cosh_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cosh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cosh_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cosh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T cosh_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cosh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cosh_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cosh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cosh_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cosh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cosh_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cosh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T acos(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("acos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T acos_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("acos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T acos_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("acos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T acos_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("acos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T acos_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("acos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T acos_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("acos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T acos_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("acos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T acos_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("acos", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T sin(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sin_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sin_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sin_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T sin_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sin_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sin_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sin_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T sinh(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sinh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sinh_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sinh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sinh_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sinh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sinh_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sinh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T sinh_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sinh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sinh_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sinh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sinh_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sinh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sinh_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sinh", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T asin(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asin_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asin_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asin_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T asin_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asin_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asin_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T asin_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("asin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T floor(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floor", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T floor_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floor", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T floor_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floor", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T floor_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floor", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T floor_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floor", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T floor_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floor", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T floor_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floor", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T floor_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floor", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ceil(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceil", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceil_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceil", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceil_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceil", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceil_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceil", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T ceil_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceil", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceil_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceil", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceil_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceil", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceil_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceil", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T round(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("round", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T round_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("round", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T round_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("round", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T round_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("round", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T round_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("round", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T round_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("round", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T round_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("round", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T round_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("round", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T trunc(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("trunc", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T trunc_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("trunc", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T trunc_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("trunc", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T trunc_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("trunc", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T trunc_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("trunc", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T trunc_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("trunc", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T trunc_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("trunc", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T trunc_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("trunc", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T frac(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("frac", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T frac_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("frac", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T frac_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("frac", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T frac_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("frac", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T frac_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("frac", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T frac_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("frac", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T frac_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("frac", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T frac_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("frac", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T rcp(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rcp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rcp_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rcp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rcp_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rcp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rcp_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rcp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T rcp_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rcp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rcp_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rcp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rcp_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rcp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rcp_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rcp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T sign(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sign", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sign_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sign", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sign_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sign", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sign_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sign", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T sign_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sign", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sign_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sign", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sign_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sign", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sign_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sign", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T pow(float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("pow", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T pow_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("pow", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T pow_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("pow", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T pow_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("pow", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T pow_4(double x, double y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("pow", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T pow_5(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("pow", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T pow_6(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("pow", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T pow_7(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("pow", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T exp(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T exp_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T exp2(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp2_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp2_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp2_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T exp2_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp2_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp2_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp2_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T exp10(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp10_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp10_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp10_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T exp10_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp10_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp10_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp10_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T log(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T log_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T log2(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log2_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log2_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log2_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T log2_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log2_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log2_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log2_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T log10(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log10_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log10_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log10_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T log10_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log10_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log10_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log10_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log10", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T fmod(float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmod", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmod_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmod", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmod_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmod", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmod_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmod", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T fmod_4(double x, double y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmod", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmod_5(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmod", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmod_6(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmod", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fmod_7(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fmod", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T modf(float x, BNM::IL2CPP::Il2CppObject** i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("modf", 2);
				return __bnm__method__(x, i);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T modf_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject** i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("modf", 2);
				return __bnm__method__(x, i);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T modf_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject** i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("modf", 2);
				return __bnm__method__(x, i);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T modf_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject** i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("modf", 2);
				return __bnm__method__(x, i);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T modf_4(double x, BNM::IL2CPP::Il2CppObject** i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("modf", 2);
				return __bnm__method__(x, i);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T modf_5(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject** i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("modf", 2);
				return __bnm__method__(x, i);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T modf_6(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject** i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("modf", 2);
				return __bnm__method__(x, i);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T modf_7(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject** i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("modf", 2);
				return __bnm__method__(x, i);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T sqrt(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sqrt_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sqrt_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sqrt_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T sqrt_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sqrt_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sqrt_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sqrt_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T rsqrt(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rsqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rsqrt_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rsqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rsqrt_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rsqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rsqrt_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rsqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T rsqrt_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rsqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rsqrt_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rsqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rsqrt_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rsqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rsqrt_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rsqrt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalize(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalize", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalize_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalize", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalize_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalize", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalize_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalize", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalize_4(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalize", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalize_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalize", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalizesafe(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* defaultvalue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalizesafe", 2);
				return __bnm__method__(x, defaultvalue);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalizesafe_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* defaultvalue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalizesafe", 2);
				return __bnm__method__(x, defaultvalue);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalizesafe_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* defaultvalue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalizesafe", 2);
				return __bnm__method__(x, defaultvalue);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalizesafe_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* defaultvalue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalizesafe", 2);
				return __bnm__method__(x, defaultvalue);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalizesafe_4(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* defaultvalue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalizesafe", 2);
				return __bnm__method__(x, defaultvalue);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalizesafe_5(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* defaultvalue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalizesafe", 2);
				return __bnm__method__(x, defaultvalue);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T length(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("length", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T length_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("length", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T length_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("length", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T length_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("length", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T length_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("length", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T length_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("length", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T length_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("length", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T length_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("length", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T lengthsq(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lengthsq", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T lengthsq_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lengthsq", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T lengthsq_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lengthsq", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T lengthsq_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lengthsq", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T lengthsq_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lengthsq", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T lengthsq_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lengthsq", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T lengthsq_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lengthsq", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T lengthsq_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lengthsq", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T distance(float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distance", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T distance_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distance", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T distance_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distance", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T distance_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distance", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T distance_4(double x, double y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distance", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T distance_5(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distance", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T distance_6(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distance", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T distance_7(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distance", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T distancesq(float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distancesq", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T distancesq_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distancesq", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T distancesq_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distancesq", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T distancesq_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distancesq", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T distancesq_4(double x, double y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distancesq", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T distancesq_5(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distancesq", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T distancesq_6(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distancesq", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T distancesq_7(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distancesq", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cross(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cross", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T cross_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cross", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T smoothstep(float a, float b, float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("smoothstep", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T smoothstep_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("smoothstep", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T smoothstep_2(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("smoothstep", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T smoothstep_3(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("smoothstep", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T smoothstep_4(double a, double b, double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("smoothstep", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T smoothstep_5(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("smoothstep", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T smoothstep_6(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("smoothstep", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T smoothstep_7(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("smoothstep", 3);
				return __bnm__method__(a, b, x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_4(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_8(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_9(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_10(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_11(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_12(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_13(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T any_14(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("any", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_4(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_8(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_9(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_10(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_11(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_12(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_13(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T all_14(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("all", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T select(int a, int b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_2(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_3(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_4(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_5(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_6(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T select_7(BNM::Types::uint a, BNM::Types::uint b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_9(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_10(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_11(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_12(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_13(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T select_14(int64_t a, int64_t b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T select_15(BNM::Types::ulong a, BNM::Types::ulong b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T select_16(float a, float b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_17(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_18(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_19(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_20(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_21(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_22(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T select_23(double a, double b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_24(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_25(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_26(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, bool c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_27(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_28(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T select_29(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select", 3);
				return __bnm__method__(a, b, c);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T step(float y, float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("step", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T step_1(BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("step", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T step_2(BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("step", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T step_3(BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("step", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T step_4(double y, double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("step", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T step_5(BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("step", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T step_6(BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("step", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T step_7(BNM::IL2CPP::Il2CppObject* y, BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("step", 2);
				return __bnm__method__(y, x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T reflect(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reflect", 2);
				return __bnm__method__(i, n);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T reflect_1(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reflect", 2);
				return __bnm__method__(i, n);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T reflect_2(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reflect", 2);
				return __bnm__method__(i, n);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T reflect_3(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reflect", 2);
				return __bnm__method__(i, n);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T reflect_4(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reflect", 2);
				return __bnm__method__(i, n);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T reflect_5(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reflect", 2);
				return __bnm__method__(i, n);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T refract(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* n, float eta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("refract", 3);
				return __bnm__method__(i, n, eta);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T refract_1(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* n, float eta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("refract", 3);
				return __bnm__method__(i, n, eta);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T refract_2(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* n, float eta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("refract", 3);
				return __bnm__method__(i, n, eta);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T refract_3(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* n, double eta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("refract", 3);
				return __bnm__method__(i, n, eta);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T refract_4(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* n, double eta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("refract", 3);
				return __bnm__method__(i, n, eta);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T refract_5(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* n, double eta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("refract", 3);
				return __bnm__method__(i, n, eta);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T project(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("project", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T project_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("project", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T project_2(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("project", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T projectsafe(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("projectsafe", 3);
				return __bnm__method__(a, b, defaultValue);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T projectsafe_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("projectsafe", 3);
				return __bnm__method__(a, b, defaultValue);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T projectsafe_2(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("projectsafe", 3);
				return __bnm__method__(a, b, defaultValue);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T project_3(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("project", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T project_4(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("project", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T project_5(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("project", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T projectsafe_3(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("projectsafe", 3);
				return __bnm__method__(a, b, defaultValue);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T projectsafe_4(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("projectsafe", 3);
				return __bnm__method__(a, b, defaultValue);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T projectsafe_5(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("projectsafe", 3);
				return __bnm__method__(a, b, defaultValue);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T faceforward(BNM::IL2CPP::Il2CppObject* n, BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* ng) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("faceforward", 3);
				return __bnm__method__(n, i, ng);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T faceforward_1(BNM::IL2CPP::Il2CppObject* n, BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* ng) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("faceforward", 3);
				return __bnm__method__(n, i, ng);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T faceforward_2(BNM::IL2CPP::Il2CppObject* n, BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* ng) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("faceforward", 3);
				return __bnm__method__(n, i, ng);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T faceforward_3(BNM::IL2CPP::Il2CppObject* n, BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* ng) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("faceforward", 3);
				return __bnm__method__(n, i, ng);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T faceforward_4(BNM::IL2CPP::Il2CppObject* n, BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* ng) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("faceforward", 3);
				return __bnm__method__(n, i, ng);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T faceforward_5(BNM::IL2CPP::Il2CppObject* n, BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* ng) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("faceforward", 3);
				return __bnm__method__(n, i, ng);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T sincos(float x, BNM::IL2CPP::Il2CppObject** s, BNM::IL2CPP::Il2CppObject** c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sincos", 3);
				return __bnm__method__(x, s, c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T sincos_1(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject** s, BNM::IL2CPP::Il2CppObject** c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sincos", 3);
				return __bnm__method__(x, s, c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T sincos_2(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject** s, BNM::IL2CPP::Il2CppObject** c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sincos", 3);
				return __bnm__method__(x, s, c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T sincos_3(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject** s, BNM::IL2CPP::Il2CppObject** c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sincos", 3);
				return __bnm__method__(x, s, c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T sincos_4(double x, BNM::IL2CPP::Il2CppObject** s, BNM::IL2CPP::Il2CppObject** c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sincos", 3);
				return __bnm__method__(x, s, c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T sincos_5(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject** s, BNM::IL2CPP::Il2CppObject** c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sincos", 3);
				return __bnm__method__(x, s, c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T sincos_6(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject** s, BNM::IL2CPP::Il2CppObject** c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sincos", 3);
				return __bnm__method__(x, s, c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T sincos_7(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject** s, BNM::IL2CPP::Il2CppObject** c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sincos", 3);
				return __bnm__method__(x, s, c);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T countbits(int x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("countbits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T countbits_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("countbits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T countbits_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("countbits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T countbits_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("countbits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T countbits_4(BNM::Types::uint x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("countbits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T countbits_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("countbits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T countbits_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("countbits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T countbits_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("countbits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T countbits_8(BNM::Types::ulong x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("countbits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T countbits_9(int64_t x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("countbits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T lzcnt(int x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lzcnt_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lzcnt_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lzcnt_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T lzcnt_4(BNM::Types::uint x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lzcnt_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lzcnt_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lzcnt_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T lzcnt_8(int64_t x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T lzcnt_9(BNM::Types::ulong x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T tzcnt(int x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tzcnt_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tzcnt_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tzcnt_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T tzcnt_4(BNM::Types::uint x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tzcnt_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tzcnt_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tzcnt_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T tzcnt_8(int64_t x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T tzcnt_9(BNM::Types::ulong x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tzcnt", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T reversebits(int x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reversebits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T reversebits_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reversebits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T reversebits_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reversebits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T reversebits_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reversebits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T reversebits_4(BNM::Types::uint x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reversebits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T reversebits_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reversebits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T reversebits_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reversebits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T reversebits_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reversebits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T reversebits_8(int64_t x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reversebits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T reversebits_9(BNM::Types::ulong x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("reversebits", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T rol(int x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rol", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rol_1(BNM::IL2CPP::Il2CppObject* x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rol", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rol_2(BNM::IL2CPP::Il2CppObject* x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rol", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rol_3(BNM::IL2CPP::Il2CppObject* x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rol", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T rol_4(BNM::Types::uint x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rol", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rol_5(BNM::IL2CPP::Il2CppObject* x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rol", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rol_6(BNM::IL2CPP::Il2CppObject* x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rol", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rol_7(BNM::IL2CPP::Il2CppObject* x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rol", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T rol_8(int64_t x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rol", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T rol_9(BNM::Types::ulong x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rol", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ror(int x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ror", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ror_1(BNM::IL2CPP::Il2CppObject* x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ror", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ror_2(BNM::IL2CPP::Il2CppObject* x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ror", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ror_3(BNM::IL2CPP::Il2CppObject* x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ror", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ror_4(BNM::Types::uint x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ror", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ror_5(BNM::IL2CPP::Il2CppObject* x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ror", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ror_6(BNM::IL2CPP::Il2CppObject* x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ror", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ror_7(BNM::IL2CPP::Il2CppObject* x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ror", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ror_8(int64_t x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ror", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ror_9(BNM::Types::ulong x, int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ror", 2);
				return __bnm__method__(x, n);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ceilpow2(int x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceilpow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceilpow2_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceilpow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceilpow2_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceilpow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceilpow2_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceilpow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ceilpow2_4(BNM::Types::uint x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceilpow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceilpow2_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceilpow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceilpow2_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceilpow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceilpow2_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceilpow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ceilpow2_8(int64_t x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceilpow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ceilpow2_9(BNM::Types::ulong x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceilpow2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ceillog2(int x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceillog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceillog2_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceillog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceillog2_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceillog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceillog2_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceillog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ceillog2_4(BNM::Types::uint x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceillog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceillog2_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceillog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceillog2_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceillog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceillog2_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceillog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T floorlog2(int x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floorlog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T floorlog2_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floorlog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T floorlog2_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floorlog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T floorlog2_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floorlog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T floorlog2_4(BNM::Types::uint x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floorlog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T floorlog2_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floorlog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T floorlog2_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floorlog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T floorlog2_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floorlog2", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T radians(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("radians", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T radians_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("radians", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T radians_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("radians", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T radians_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("radians", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T radians_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("radians", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T radians_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("radians", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T radians_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("radians", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T radians_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("radians", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T degrees(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("degrees", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T degrees_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("degrees", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T degrees_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("degrees", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T degrees_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("degrees", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T degrees_4(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("degrees", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T degrees_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("degrees", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T degrees_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("degrees", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T degrees_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("degrees", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T cmin(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T cmin_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T cmin_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T cmin_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T cmin_4(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T cmin_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T cmin_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T cmin_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T cmin_8(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T cmin_9(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T cmin_10(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T cmin_11(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmin", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T cmax(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmax", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T cmax_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmax", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T cmax_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmax", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T cmax_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmax", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T cmax_4(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmax", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T cmax_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmax", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T cmax_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmax", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T cmax_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmax", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T cmax_8(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmax", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T cmax_9(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmax", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T cmax_10(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmax", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T cmax_11(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmax", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T csum(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("csum", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T csum_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("csum", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T csum_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("csum", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T csum_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("csum", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T csum_4(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("csum", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T csum_5(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("csum", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T csum_6(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("csum", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T csum_7(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("csum", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T csum_8(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("csum", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T csum_9(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("csum", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T csum_10(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("csum", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T csum_11(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("csum", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T compress(void* /*POINTER*/ output, int index, BNM::IL2CPP::Il2CppObject* val, BNM::IL2CPP::Il2CppObject* mask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("compress", 4);
				return __bnm__method__(output, index, val, mask);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T compress_1(void* /*POINTER*/ output, int index, BNM::IL2CPP::Il2CppObject* val, BNM::IL2CPP::Il2CppObject* mask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("compress", 4);
				return __bnm__method__(output, index, val, mask);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T compress_2(void* /*POINTER*/ output, int index, BNM::IL2CPP::Il2CppObject* val, BNM::IL2CPP::Il2CppObject* mask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("compress", 4);
				return __bnm__method__(output, index, val, mask);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T f16tof32(BNM::Types::uint x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("f16tof32", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T f16tof32_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("f16tof32", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T f16tof32_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("f16tof32", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T f16tof32_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("f16tof32", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T f32tof16(float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("f32tof16", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T f32tof16_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("f32tof16", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T f32tof16_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("f32tof16", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T f32tof16_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("f32tof16", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_52(void* /*POINTER*/ pBuffer, int numBytes, BNM::Types::uint seed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 3);
				return __bnm__method__(pBuffer, numBytes, seed);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T up() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("up", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T down() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("down", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T forward() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("forward", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T back() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("back", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T left() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("left", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T right() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("right", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpacklo(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpacklo", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpacklo_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpacklo", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpackhi(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpackhi", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpackhi_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpackhi", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T movelh(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("movelh", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T movelh_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("movelh", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T movehl(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("movehl", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T movehl_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("movehl", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T fold_to_uint(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fold_to_uint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fold_to_uint_1(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fold_to_uint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fold_to_uint_2(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fold_to_uint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fold_to_uint_3(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fold_to_uint", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3_11(BNM::IL2CPP::Il2CppObject* f4x4) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 1);
				return __bnm__method__(f4x4);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float3x3_12(BNM::IL2CPP::Il2CppObject* rotation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float3x3", 1);
				return __bnm__method__(rotation);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_11(BNM::IL2CPP::Il2CppObject* rotation, BNM::IL2CPP::Il2CppObject* translation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 2);
				return __bnm__method__(rotation, translation);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_12(BNM::IL2CPP::Il2CppObject* rotation, BNM::IL2CPP::Il2CppObject* translation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 2);
				return __bnm__method__(rotation, translation);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T float4x4_13(BNM::IL2CPP::Il2CppObject* transform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("float4x4", 1);
				return __bnm__method__(transform);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T orthonormalize(BNM::IL2CPP::Il2CppObject* i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("orthonormalize", 1);
				return __bnm__method__(i);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T mul(float a, float b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T mul_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_2(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_3(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_4(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T mul_5(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_6(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_7(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T mul_9(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_10(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_11(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_12(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_13(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_14(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_15(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_17(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_18(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_19(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_20(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_21(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_22(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_23(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_24(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_25(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_26(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_27(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_28(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_29(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_30(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_31(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_33(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_34(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_35(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_36(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_37(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_38(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_39(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_40(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_41(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_42(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_43(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_44(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_45(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_46(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_47(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_48(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T mul_49(double a, double b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T mul_50(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_51(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_52(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_53(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T mul_54(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_55(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_56(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_57(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T mul_58(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_59(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_60(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_61(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_62(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_63(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_64(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_65(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_66(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_67(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_68(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_69(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_70(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_71(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_72(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_73(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_74(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_75(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_76(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_77(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_78(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_79(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_80(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_81(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_82(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_83(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_84(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_85(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_86(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_87(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_88(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_89(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_90(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_91(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_92(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_93(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_94(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_95(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_96(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.double4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_97(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T mul_98(int a, int b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T mul_99(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_100(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_101(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_102(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T mul_103(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_104(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_105(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_106(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T mul_107(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_108(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_109(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_110(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_111(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_112(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_113(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_114(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_115(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_116(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_117(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_118(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_119(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_120(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_121(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_122(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_123(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_124(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_125(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_126(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_127(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_128(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_129(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_130(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_131(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_132(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_133(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_134(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_135(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_136(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_137(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_138(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_139(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_140(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_141(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_142(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_143(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_144(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_145(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.int4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_146(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T mul_147(BNM::Types::uint a, BNM::Types::uint b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T mul_148(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_149(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_150(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_151(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T mul_152(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_153(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_154(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_155(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T mul_156(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_157(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_158(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_159(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_160(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_161(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_162(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_163(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_164(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_165(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_166(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_167(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_168(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_169(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_170(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_171(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_172(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_173(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_174(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_175(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_176(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_177(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_178(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_179(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_180(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_181(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_182(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_183(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_184(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_185(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_186(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_187(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_188(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_189(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_190(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_191(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_192(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_193(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_194(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_195(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T quaternion(float x, float y, float z, float w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("quaternion", 4);
				return __bnm__method__(x, y, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T quaternion_1(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("quaternion", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T quaternion_2(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("quaternion", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T quaternion_3(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("quaternion", 1);
				return __bnm__method__(m);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T conjugate(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("conjugate", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T inverse_6(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inverse", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T dot_16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T length_8(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("length", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T lengthsq_8(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lengthsq", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalize_6(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalize", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalizesafe_6(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalizesafe", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalizesafe_7(BNM::IL2CPP::Il2CppObject* q, BNM::IL2CPP::Il2CppObject* defaultvalue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalizesafe", 2);
				return __bnm__method__(q, defaultvalue);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unitexp(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unitexp", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T exp_8(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("exp", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unitlog(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unitlog", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T log_8(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("log", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_196(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_197(BNM::IL2CPP::Il2CppObject* q, BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(q, v);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rotate_2(BNM::IL2CPP::Il2CppObject* q, BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rotate", 2);
				return __bnm__method__(q, v);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T nlerp(BNM::IL2CPP::Il2CppObject* q1, BNM::IL2CPP::Il2CppObject* q2, float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("nlerp", 3);
				return __bnm__method__(q1, q2, t);
			}
			/* @brief Orig Type: Unity.Mathematics.quaternion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T slerp(BNM::IL2CPP::Il2CppObject* q1, BNM::IL2CPP::Il2CppObject* q2, float t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("slerp", 3);
				return __bnm__method__(q1, q2, t);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_53(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_51(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T forward_1(BNM::IL2CPP::Il2CppObject* q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("forward", 1);
				return __bnm__method__(q);
			}
			/* @brief Orig Type: Unity.Mathematics.RigidTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T RigidTransform(BNM::IL2CPP::Il2CppObject* rot, BNM::IL2CPP::Il2CppObject* pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RigidTransform", 2);
				return __bnm__method__(rot, pos);
			}
			/* @brief Orig Type: Unity.Mathematics.RigidTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T RigidTransform_1(BNM::IL2CPP::Il2CppObject* rotation, BNM::IL2CPP::Il2CppObject* translation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RigidTransform", 2);
				return __bnm__method__(rotation, translation);
			}
			/* @brief Orig Type: Unity.Mathematics.RigidTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T RigidTransform_2(BNM::IL2CPP::Il2CppObject* transform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RigidTransform", 1);
				return __bnm__method__(transform);
			}
			/* @brief Orig Type: Unity.Mathematics.RigidTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T inverse_7(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inverse", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: Unity.Mathematics.RigidTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_198(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: Unity.Mathematics.float4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_199(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul", 2);
				return __bnm__method__(a, pos);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rotate_3(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* dir) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rotate", 2);
				return __bnm__method__(a, dir);
			}
			/* @brief Orig Type: Unity.Mathematics.float3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transform_2(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transform", 2);
				return __bnm__method__(a, pos);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_54(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_52(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(t);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2(BNM::Types::uint x, BNM::Types::uint y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2_1(BNM::IL2CPP::Il2CppObject* xy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2", 1);
				return __bnm__method__(xy);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2_2(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_55(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_53(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T shuffle_48(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_49(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_50(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_51(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T select_shuffle_component_12(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x2_1(BNM::Types::uint m00, BNM::Types::uint m01, BNM::Types::uint m10, BNM::Types::uint m11) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x2", 4);
				return __bnm__method__(m00, m01, m10, m11);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x2_2(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x2_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x2_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x2_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_36(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_56(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_54(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x3_1(BNM::Types::uint m00, BNM::Types::uint m01, BNM::Types::uint m02, BNM::Types::uint m10, BNM::Types::uint m11, BNM::Types::uint m12) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x3", 6);
				return __bnm__method__(m00, m01, m02, m10, m11, m12);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x3_2(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x3_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x3_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x3_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x3_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_37(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_57(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_55(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x4_1(BNM::Types::uint m00, BNM::Types::uint m01, BNM::Types::uint m02, BNM::Types::uint m03, BNM::Types::uint m10, BNM::Types::uint m11, BNM::Types::uint m12, BNM::Types::uint m13) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x4", 8);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x4_2(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x4_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x4_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x4_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x4_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint2x4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint2x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_38(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_58(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_56(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3(BNM::Types::uint x, BNM::Types::uint y, BNM::Types::uint z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 3);
				return __bnm__method__(x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3_1(BNM::Types::uint x, BNM::IL2CPP::Il2CppObject* yz) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 2);
				return __bnm__method__(x, yz);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3_2(BNM::IL2CPP::Il2CppObject* xy, BNM::Types::uint z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 2);
				return __bnm__method__(xy, z);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3_3(BNM::IL2CPP::Il2CppObject* xyz) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 1);
				return __bnm__method__(xyz);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3_4(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3_5(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3_7(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3_9(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3_11(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_59(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_57(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T shuffle_52(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_53(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_54(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_55(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T select_shuffle_component_13(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x2_1(BNM::Types::uint m00, BNM::Types::uint m01, BNM::Types::uint m10, BNM::Types::uint m11, BNM::Types::uint m20, BNM::Types::uint m21) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x2", 6);
				return __bnm__method__(m00, m01, m10, m11, m20, m21);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x2_2(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x2_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x2_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x2_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_39(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_60(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_58(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x3_1(BNM::Types::uint m00, BNM::Types::uint m01, BNM::Types::uint m02, BNM::Types::uint m10, BNM::Types::uint m11, BNM::Types::uint m12, BNM::Types::uint m20, BNM::Types::uint m21, BNM::Types::uint m22) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x3", 9);
				return __bnm__method__(m00, m01, m02, m10, m11, m12, m20, m21, m22);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x3_2(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x3_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x3_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x3_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x3_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_40(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_61(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_59(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x4_1(BNM::Types::uint m00, BNM::Types::uint m01, BNM::Types::uint m02, BNM::Types::uint m03, BNM::Types::uint m10, BNM::Types::uint m11, BNM::Types::uint m12, BNM::Types::uint m13, BNM::Types::uint m20, BNM::Types::uint m21, BNM::Types::uint m22, BNM::Types::uint m23) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x4", 12);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x4_2(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x4_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x4_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x4_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x4_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint3x4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint3x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_41(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_62(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_60(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4(BNM::Types::uint x, BNM::Types::uint y, BNM::Types::uint z, BNM::Types::uint w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 4);
				return __bnm__method__(x, y, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_1(BNM::Types::uint x, BNM::Types::uint y, BNM::IL2CPP::Il2CppObject* zw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 3);
				return __bnm__method__(x, y, zw);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_2(BNM::Types::uint x, BNM::IL2CPP::Il2CppObject* yz, BNM::Types::uint w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 3);
				return __bnm__method__(x, yz, w);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_3(BNM::Types::uint x, BNM::IL2CPP::Il2CppObject* yzw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 2);
				return __bnm__method__(x, yzw);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_4(BNM::IL2CPP::Il2CppObject* xy, BNM::Types::uint z, BNM::Types::uint w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 3);
				return __bnm__method__(xy, z, w);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_5(BNM::IL2CPP::Il2CppObject* xy, BNM::IL2CPP::Il2CppObject* zw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 2);
				return __bnm__method__(xy, zw);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_6(BNM::IL2CPP::Il2CppObject* xyz, BNM::Types::uint w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 2);
				return __bnm__method__(xyz, w);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_7(BNM::IL2CPP::Il2CppObject* xyzw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 1);
				return __bnm__method__(xyzw);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_8(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_9(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_11(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_12(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_13(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_14(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_15(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4_16(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_63(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_61(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T shuffle_56(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 3);
				return __bnm__method__(left, right, x);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_57(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 4);
				return __bnm__method__(left, right, x, y);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_58(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 5);
				return __bnm__method__(left, right, x, y, z);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_59(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right, BNM::Types::byte x, BNM::Types::byte y, BNM::Types::byte z, BNM::Types::byte w) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle", 6);
				return __bnm__method__(left, right, x, y, z, w);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T select_shuffle_component_14(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::byte component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("select_shuffle_component", 3);
				return __bnm__method__(a, b, component);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x2(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x2", 2);
				return __bnm__method__(c0, c1);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x2_1(BNM::Types::uint m00, BNM::Types::uint m01, BNM::Types::uint m10, BNM::Types::uint m11, BNM::Types::uint m20, BNM::Types::uint m21, BNM::Types::uint m30, BNM::Types::uint m31) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x2", 8);
				return __bnm__method__(m00, m01, m10, m11, m20, m21, m30, m31);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x2_2(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x2_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x2_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x2_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x2_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x2_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x2_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x2_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x2_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x2", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint2x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_42(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_64(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_62(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x3(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x3", 3);
				return __bnm__method__(c0, c1, c2);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x3_1(BNM::Types::uint m00, BNM::Types::uint m01, BNM::Types::uint m02, BNM::Types::uint m10, BNM::Types::uint m11, BNM::Types::uint m12, BNM::Types::uint m20, BNM::Types::uint m21, BNM::Types::uint m22, BNM::Types::uint m30, BNM::Types::uint m31, BNM::Types::uint m32) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x3", 12);
				return __bnm__method__(m00, m01, m02, m10, m11, m12, m20, m21, m22, m30, m31, m32);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x3_2(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x3_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x3_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x3_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x3_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x3_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x3_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x3_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x3_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x3", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint3x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_43(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_65(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_63(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x4(BNM::IL2CPP::Il2CppObject* c0, BNM::IL2CPP::Il2CppObject* c1, BNM::IL2CPP::Il2CppObject* c2, BNM::IL2CPP::Il2CppObject* c3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x4", 4);
				return __bnm__method__(c0, c1, c2, c3);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x4_1(BNM::Types::uint m00, BNM::Types::uint m01, BNM::Types::uint m02, BNM::Types::uint m03, BNM::Types::uint m10, BNM::Types::uint m11, BNM::Types::uint m12, BNM::Types::uint m13, BNM::Types::uint m20, BNM::Types::uint m21, BNM::Types::uint m22, BNM::Types::uint m23, BNM::Types::uint m30, BNM::Types::uint m31, BNM::Types::uint m32, BNM::Types::uint m33) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x4", 16);
				return __bnm__method__(m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x4_2(BNM::Types::uint v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x4_3(bool v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x4_5(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x4_7(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x4_8(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x4_9(double v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T uint4x4_10(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uint4x4", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T transpose_44(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("transpose", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T hash_66(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hash", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: Unity.Mathematics.uint4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hashwide_64(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashwide", 1);
				return __bnm__method__(v);
			}
			
		};
	}
}
