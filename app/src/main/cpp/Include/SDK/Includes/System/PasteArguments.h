#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class PasteArguments

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "PasteArguments", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AppendArgument(BNM::IL2CPP::Il2CppObject* stringBuilder, BNM::Structures::Mono::String* argument) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendArgument", 2);
			return __bnm__method__(stringBuilder, argument);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ContainsNoWhitespaceOrQuotes(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsNoWhitespaceOrQuotes", 1);
			return __bnm__method__(s);
		}
		
	};
}
