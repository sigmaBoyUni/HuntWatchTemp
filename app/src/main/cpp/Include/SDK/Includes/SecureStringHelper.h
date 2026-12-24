#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SecureStringHelper

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SecureStringHelper", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T CreateString(BNM::IL2CPP::Il2CppObject* secureString) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateString", 1);
			return __bnm__method__(secureString);
		}
		/* @brief Orig Type: System.Security.SecureString */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateSecureString(BNM::Structures::Mono::String* plainString) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSecureString", 1);
			return __bnm__method__(plainString);
		}
		
	};
}
