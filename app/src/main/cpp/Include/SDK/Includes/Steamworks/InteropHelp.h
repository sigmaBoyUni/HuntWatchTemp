#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class InteropHelp : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "InteropHelp", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TestIfPlatformSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestIfPlatformSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TestIfAvailableClient() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestIfAvailableClient", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TestIfAvailableGameServer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestIfAvailableGameServer", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T PtrToStringUTF8(BNM::Types::nuint nativeUtf8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PtrToStringUTF8", 1);
			return __bnm__method__(nativeUtf8);
		}
		
	};
}
