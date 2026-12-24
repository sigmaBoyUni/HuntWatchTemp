#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ParseNumbers

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ParseNumbers", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T StringToLong(void* /*GENERICTYPE*/ s, int radix, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToLong", 3);
			return __bnm__method__(s, radix, flags);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T StringToLong_1(void* /*GENERICTYPE*/ s, int radix, int flags, BNM::IL2CPP::Il2CppObject* currPos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToLong", 4);
			return __bnm__method__(s, radix, flags, currPos);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T StringToInt(void* /*GENERICTYPE*/ s, int radix, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToInt", 3);
			return __bnm__method__(s, radix, flags);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T StringToInt_1(void* /*GENERICTYPE*/ s, int radix, int flags, BNM::IL2CPP::Il2CppObject* currPos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToInt", 4);
			return __bnm__method__(s, radix, flags, currPos);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T IntToString(int n, int radix, int width, char paddingChar, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntToString", 5);
			return __bnm__method__(n, radix, width, paddingChar, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EatWhiteSpace(void* /*GENERICTYPE*/ s, BNM::IL2CPP::Il2CppObject* i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EatWhiteSpace", 2);
			return __bnm__method__(s, i);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T GrabLongs(int radix, void* /*GENERICTYPE*/ s, BNM::IL2CPP::Il2CppObject* i, bool isUnsigned) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabLongs", 4);
			return __bnm__method__(radix, s, i, isUnsigned);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GrabInts(int radix, void* /*GENERICTYPE*/ s, BNM::IL2CPP::Il2CppObject* i, bool isUnsigned) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabInts", 4);
			return __bnm__method__(radix, s, i, isUnsigned);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowOverflowInt32Exception() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowOverflowInt32Exception", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowOverflowInt64Exception() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowOverflowInt64Exception", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowOverflowUInt32Exception() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowOverflowUInt32Exception", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowOverflowUInt64Exception() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowOverflowUInt64Exception", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsDigit(char c, int radix, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDigit", 3);
			return __bnm__method__(c, radix, result);
		}
		
	};
}
