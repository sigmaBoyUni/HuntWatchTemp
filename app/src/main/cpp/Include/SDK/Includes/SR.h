#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SR

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SR", BNM::Image("System.Core.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetString_3(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 1);
			return __bnm__method__(name);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Format_4(BNM::Structures::Mono::String* resourceFormat, BNM::IL2CPP::Il2CppObject* p1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 2);
			return __bnm__method__(resourceFormat, p1);
		}
		
	};
}
