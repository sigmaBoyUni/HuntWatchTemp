#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IPv6AddressHelper

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IPv6AddressHelper", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.ValueTuple`2<System.Int32,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T FindCompressionRange(void* /*GENERICTYPE*/ numbers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCompressionRange", 1);
			return __bnm__method__(numbers);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ShouldHaveIpv4Embedded(void* /*GENERICTYPE*/ numbers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldHaveIpv4Embedded", 1);
			return __bnm__method__(numbers);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsValidStrict(void* /*POINTER*/ name, int start, BNM::IL2CPP::Il2CppObject* end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidStrict", 3);
			return __bnm__method__(name, start, end);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Parse(void* /*GENERICTYPE*/ address, void* /*POINTER*/ numbers, int start, BNM::IL2CPP::Il2CppObject* scopeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 4);
			return __bnm__method__(address, numbers, start, scopeId);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ParseCanonicalName(BNM::Structures::Mono::String* str, int start, BNM::IL2CPP::Il2CppObject* isLoopback, BNM::IL2CPP::Il2CppObject* scopeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseCanonicalName", 4);
			return __bnm__method__(str, start, isLoopback, scopeId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsLoopback(void* /*GENERICTYPE*/ numbers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLoopback", 1);
			return __bnm__method__(numbers);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T InternalIsValid(void* /*POINTER*/ name, int start, BNM::IL2CPP::Il2CppObject* end, bool validateStrictAddress) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalIsValid", 4);
			return __bnm__method__(name, start, end, validateStrictAddress);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsValid(void* /*POINTER*/ name, int start, BNM::IL2CPP::Il2CppObject* end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 3);
			return __bnm__method__(name, start, end);
		}
		
	};
}
