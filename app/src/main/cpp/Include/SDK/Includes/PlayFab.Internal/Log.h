#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Internal {
		class Log

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Internal", "Log", BNM::Image("PlayFab.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Debug(BNM::Structures::Mono::String* text, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Debug", 2);
				return __bnm__method__(text, args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Info(BNM::Structures::Mono::String* text, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Info", 2);
				return __bnm__method__(text, args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Warning(BNM::Structures::Mono::String* text, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Warning", 2);
				return __bnm__method__(text, args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Error(BNM::Structures::Mono::String* text, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Error", 2);
				return __bnm__method__(text, args);
			}
			
		};
	}
}
