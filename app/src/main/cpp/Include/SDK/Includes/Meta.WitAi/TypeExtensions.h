#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class TypeExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "TypeExtensions", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Type> */
			template <typename T = void* /*GENERICTYPE*/> static T GetTypes(void* /*GENERICTYPE*/ isValid, bool firstOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypes", 2);
				return __bnm__method__(isValid, firstOnly);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Type> */
			template <typename T = void* /*GENERICTYPE*/> static T GetSubclassTypes(BNM::MonoType* baseType, bool firstOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubclassTypes", 2);
				return __bnm__method__(baseType, firstOnly);
			}
			
		};
	}
}
