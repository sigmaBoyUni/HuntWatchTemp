#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IPv4AddressHelper

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IPv4AddressHelper", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ParseHostNumber(void* /*GENERICTYPE*/ str, int start, int end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseHostNumber", 3);
			return __bnm__method__(str, start, end);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsValid(void* /*POINTER*/ name, int start, BNM::IL2CPP::Il2CppObject* end, bool allowIPv6, bool notImplicitFile, bool unknownScheme) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 6);
			return __bnm__method__(name, start, end, allowIPv6, notImplicitFile, unknownScheme);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParseCanonical(void* /*GENERICTYPE*/ name, void* /*POINTER*/ numbers, int start, int end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseCanonical", 4);
			return __bnm__method__(name, numbers, start, end);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsValidCanonical(void* /*POINTER*/ name, int start, BNM::IL2CPP::Il2CppObject* end, bool allowIPv6, bool notImplicitFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidCanonical", 5);
			return __bnm__method__(name, start, end, allowIPv6, notImplicitFile);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ParseNonCanonical(void* /*POINTER*/ name, int start, BNM::IL2CPP::Il2CppObject* end, bool notImplicitFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseNonCanonical", 4);
			return __bnm__method__(name, start, end, notImplicitFile);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ParseCanonicalName(BNM::Structures::Mono::String* str, int start, int end, BNM::IL2CPP::Il2CppObject* isLoopback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseCanonicalName", 4);
			return __bnm__method__(str, start, end, isLoopback);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Parse(BNM::Structures::Mono::String* name, void* /*POINTER*/ numbers, int start, int end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 4);
			return __bnm__method__(name, numbers, start, end);
		}
		
	};
}
