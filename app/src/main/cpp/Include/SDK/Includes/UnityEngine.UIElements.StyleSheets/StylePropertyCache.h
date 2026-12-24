#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			class StylePropertyCache

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "StylePropertyCache", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T s_PropertySyntaxCache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PropertySyntaxCache");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				static void set_s_PropertySyntaxCache(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_PropertySyntaxCache");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T s_NonTerminalValues() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_NonTerminalValues");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				static void set_s_NonTerminalValues(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_NonTerminalValues");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetSyntax(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** syntax) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetSyntax", 2);
					return __bnm__method__(name, syntax);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetNonTerminalValue(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** syntax) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetNonTerminalValue", 2);
					return __bnm__method__(name, syntax);
				}
				
			};
		}
	}
}
