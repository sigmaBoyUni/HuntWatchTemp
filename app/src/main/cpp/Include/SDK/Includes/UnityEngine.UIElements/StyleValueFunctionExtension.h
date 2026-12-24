#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class StyleValueFunctionExtension

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleValueFunctionExtension", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToUssString(int svf) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUssString", 1);
				return __bnm__method__(svf);
			}
			
		};
	}
}
