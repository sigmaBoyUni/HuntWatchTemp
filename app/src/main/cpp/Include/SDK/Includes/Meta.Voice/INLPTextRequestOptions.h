#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class INLPTextRequestOptions
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "INLPTextRequestOptions", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Text() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Text", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Text(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Text", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
