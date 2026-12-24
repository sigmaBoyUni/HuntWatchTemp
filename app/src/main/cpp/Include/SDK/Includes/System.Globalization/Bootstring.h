#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class Bootstring : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "Bootstring", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Char */
			template <typename T = char> T delimiter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("delimiter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			void set_delimiter(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("delimiter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T base_num() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("base_num");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_base_num(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("base_num");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T tmin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tmin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_tmin(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tmin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T tmax() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tmax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_tmax(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tmax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T skew() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skew");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_skew(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("skew");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T damp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("damp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_damp(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("damp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T initial_bias() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initial_bias");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_initial_bias(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("initial_bias");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T initial_n() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initial_n");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_initial_n(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("initial_n");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Encode(BNM::Structures::Mono::String* s, int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, offset);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T EncodeDigit(int d) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeDigit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](d);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T DecodeDigit(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeDigit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Adapt(int delta, int numPoints, bool firstTime) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Adapt", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delta, numPoints, firstTime);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Decode(BNM::Structures::Mono::String* s, int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, offset);
			}
			
		};
	}
}
