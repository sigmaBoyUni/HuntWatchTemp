#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Locale : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Locale", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetText_2(BNM::Structures::Mono::String* msg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetText", 1);
			return __bnm__method__(msg);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetText_3(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetText", 2);
			return __bnm__method__(fmt, args);
		}
		
	};
}
