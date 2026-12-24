#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		class Error

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "Error", BNM::Image("System.Core.dll"));
			}
			
			
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ArgumentNull(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ArgumentNull", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ArgumentOutOfRange(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ArgumentOutOfRange", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MoreThanOneMatch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoreThanOneMatch", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NoElements() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NoElements", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NoMatch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NoMatch", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NotSupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotSupported", 0);
				return __bnm__method__();
			}
			
		};
	}
}
