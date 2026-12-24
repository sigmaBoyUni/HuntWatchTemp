#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class JSonHelper

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "JSonHelper", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: T[] */
		template <typename T = void*> static T FromJson(BNM::Structures::Mono::String* json) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromJson", 1);
			return __bnm__method__(json);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToJson(void* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToJson_1(void* array, bool prettyPrint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 2);
			return __bnm__method__(array, prettyPrint);
		}
		
	};
}
