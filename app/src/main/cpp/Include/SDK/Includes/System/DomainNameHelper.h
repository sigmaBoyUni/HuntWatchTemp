#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class DomainNameHelper : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "DomainNameHelper", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ParseCanonicalName(BNM::Structures::Mono::String* str, int start, int end, BNM::IL2CPP::Il2CppObject* loopback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseCanonicalName", 4);
			return __bnm__method__(str, start, end, loopback);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsValid(void* /*POINTER*/ name, BNM::Types::ushort pos, BNM::IL2CPP::Il2CppObject* returnedEnd, BNM::IL2CPP::Il2CppObject* notCanonical, bool notImplicitFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 5);
			return __bnm__method__(name, pos, returnedEnd, notCanonical, notImplicitFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsValidByIri(void* /*POINTER*/ name, BNM::Types::ushort pos, BNM::IL2CPP::Il2CppObject* returnedEnd, BNM::IL2CPP::Il2CppObject* notCanonical, bool notImplicitFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidByIri", 5);
			return __bnm__method__(name, pos, returnedEnd, notCanonical, notImplicitFile);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T IdnEquivalent(BNM::Structures::Mono::String* hostname) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IdnEquivalent", 1);
			return __bnm__method__(hostname);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T IdnEquivalent_1(void* /*POINTER*/ hostname, int start, int end, BNM::IL2CPP::Il2CppObject* allAscii, BNM::IL2CPP::Il2CppObject* atLeastOneValidIdn) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IdnEquivalent", 5);
			return __bnm__method__(hostname, start, end, allAscii, atLeastOneValidIdn);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T IdnEquivalent_2(void* /*POINTER*/ hostname, int start, int end, BNM::IL2CPP::Il2CppObject* allAscii, BNM::IL2CPP::Il2CppObject* bidiStrippedHost) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IdnEquivalent", 5);
			return __bnm__method__(hostname, start, end, allAscii, bidiStrippedHost);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsIdnAce(BNM::Structures::Mono::String* input, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsIdnAce", 2);
			return __bnm__method__(input, index);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsIdnAce_1(void* /*POINTER*/ input, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsIdnAce", 2);
			return __bnm__method__(input, index);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UnicodeEquivalent(BNM::Structures::Mono::String* idnHost, void* /*POINTER*/ hostname, int start, int end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnicodeEquivalent", 4);
			return __bnm__method__(idnHost, hostname, start, end);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UnicodeEquivalent_1(void* /*POINTER*/ hostname, int start, int end, BNM::IL2CPP::Il2CppObject* allAscii, BNM::IL2CPP::Il2CppObject* atLeastOneValidIdn) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnicodeEquivalent", 5);
			return __bnm__method__(hostname, start, end, allAscii, atLeastOneValidIdn);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsASCIILetterOrDigit(char character, BNM::IL2CPP::Il2CppObject* notCanonical) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsASCIILetterOrDigit", 2);
			return __bnm__method__(character, notCanonical);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsValidDomainLabelCharacter(char character, BNM::IL2CPP::Il2CppObject* notCanonical) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidDomainLabelCharacter", 2);
			return __bnm__method__(character, notCanonical);
		}
		
	};
}
