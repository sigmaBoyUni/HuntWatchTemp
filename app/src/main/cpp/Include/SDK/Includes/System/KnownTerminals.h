#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class KnownTerminals

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "KnownTerminals", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_linux() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_linux", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_xterm() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_xterm", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_ansi() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ansi", 0);
			return __bnm__method__();
		}
		
	};
}
