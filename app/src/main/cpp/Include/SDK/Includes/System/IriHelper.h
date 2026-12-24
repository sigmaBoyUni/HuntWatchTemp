#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IriHelper

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IriHelper", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckIriUnicodeRange(char unicode, bool isQuery) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIriUnicodeRange", 2);
			return __bnm__method__(unicode, isQuery);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckIriUnicodeRange_1(char highSurr, char lowSurr, BNM::IL2CPP::Il2CppObject* surrogatePair, bool isQuery) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIriUnicodeRange", 4);
			return __bnm__method__(highSurr, lowSurr, surrogatePair, isQuery);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckIsReserved(char ch, int component) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIsReserved", 2);
			return __bnm__method__(ch, component);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T EscapeUnescapeIri(void* /*POINTER*/ pInput, int start, int end, int component) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EscapeUnescapeIri", 4);
			return __bnm__method__(pInput, start, end, component);
		}
		
	};
}
