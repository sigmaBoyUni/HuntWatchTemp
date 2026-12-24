#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Math

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Math", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T doubleRoundLimit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doubleRoundLimit");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		static void set_doubleRoundLimit(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("doubleRoundLimit");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T roundPower10Double() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roundPower10Double");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double[] */
		static void set_roundPower10Double(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("roundPower10Double");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T Abs(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abs", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Abs_1(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abs", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T Abs_2(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abs", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowAbsOverflow() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowAbsOverflow", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DivRem(int a, int b, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DivRem", 3);
			return __bnm__method__(a, b, result);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Clamp(int $value, int min, int max) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clamp", 3);
			return __bnm__method__($value, min, max);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Log(double a, double newBase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 2);
			return __bnm__method__(a, newBase);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T Max(BNM::Types::byte val1, BNM::Types::byte val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Max_1(double val1, double val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T Max_2(short val1, short val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Max_3(int val1, int val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T Max_4(int64_t val1, int64_t val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T Max_5(BNM::Types::sbyte val1, BNM::Types::sbyte val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T Max_6(float val1, float val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T Max_7(BNM::Types::ushort val1, BNM::Types::ushort val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T Max_8(BNM::Types::uint val1, BNM::Types::uint val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T Min(BNM::Types::byte val1, BNM::Types::byte val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Min_1(double val1, double val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T Min_2(short val1, short val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Min_3(int val1, int val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T Min_4(int64_t val1, int64_t val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T Min_5(BNM::Types::sbyte val1, BNM::Types::sbyte val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T Min_6(float val1, float val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T Min_7(BNM::Types::ushort val1, BNM::Types::ushort val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T Min_8(BNM::Types::uint val1, BNM::Types::uint val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T Min_9(BNM::Types::ulong val1, BNM::Types::ulong val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Round(double a) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Round");
			return (T)__bnm__method__(a);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Round_1(double $value, int digits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Round", 2);
			return __bnm__method__($value, digits);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Round_2(double $value, int digits, int mode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Round", 3);
			return __bnm__method__($value, digits, mode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Sign(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sign", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Sign_1(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sign", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Sign_2(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sign", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Sign_3(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sign", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Truncate(double d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Truncate", 1);
			return __bnm__method__(d);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowMinMaxException(void* min, void* max) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowMinMaxException", 2);
			return __bnm__method__(min, max);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Abs_3(double $value) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Abs");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T Abs_4(float $value) {
			static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("System::Math::Abs");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Acos(double d) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Acos");
			return (T)__bnm__method__(d);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Asin(double d) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Asin");
			return (T)__bnm__method__(d);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Atan(double d) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Atan");
			return (T)__bnm__method__(d);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Atan2(double y, double x) {
			static auto __bnm__method__ = (T(*)(double, double))BNM::GetExternMethod("System::Math::Atan2");
			return (T)__bnm__method__(y, x);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Ceiling(double a) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Ceiling");
			return (T)__bnm__method__(a);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Cos(double d) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Cos");
			return (T)__bnm__method__(d);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Cosh(double $value) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Cosh");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Exp(double d) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Exp");
			return (T)__bnm__method__(d);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Floor(double d) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Floor");
			return (T)__bnm__method__(d);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Log_1(double d) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Log");
			return (T)__bnm__method__(d);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Log10(double d) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Log10");
			return (T)__bnm__method__(d);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Pow(double x, double y) {
			static auto __bnm__method__ = (T(*)(double, double))BNM::GetExternMethod("System::Math::Pow");
			return (T)__bnm__method__(x, y);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Sin(double a) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Sin");
			return (T)__bnm__method__(a);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Sinh(double $value) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Sinh");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Sqrt(double d) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Sqrt");
			return (T)__bnm__method__(d);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Tan(double a) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Tan");
			return (T)__bnm__method__(a);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Tanh(double $value) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("System::Math::Tanh");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ModF(double x, void* /*POINTER*/ intptr) {
			static auto __bnm__method__ = (T(*)(double, void* /*POINTER*/))BNM::GetExternMethod("System::Math::ModF");
			return (T)__bnm__method__(x, intptr);
		}
		
	};
}
