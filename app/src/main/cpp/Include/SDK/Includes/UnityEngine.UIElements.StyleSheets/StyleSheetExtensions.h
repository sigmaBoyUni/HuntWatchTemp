#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			class StyleSheetExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "StyleSheetExtensions", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ReadAsString(BNM::IL2CPP::Il2CppObject* sheet, BNM::IL2CPP::Il2CppObject* handle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsString", 2);
					return __bnm__method__(sheet, handle);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsVarFunction(BNM::IL2CPP::Il2CppObject* handle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsVarFunction", 1);
					return __bnm__method__(handle);
				}
				
			};
		}
	}
}
