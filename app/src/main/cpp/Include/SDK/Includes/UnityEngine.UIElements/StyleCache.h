#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class StyleCache

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleCache", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int64,UnityEngine.UIElements.ComputedStyle> */
			template <typename T = void* /*GENERICTYPE*/> static T s_ComputedStyleCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ComputedStyleCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int64,UnityEngine.UIElements.ComputedStyle> */
			static void set_s_ComputedStyleCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ComputedStyleCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.UIElements.StyleVariableContext> */
			template <typename T = void* /*GENERICTYPE*/> static T s_StyleVariableContextCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_StyleVariableContextCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.UIElements.StyleVariableContext> */
			static void set_s_StyleVariableContextCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_StyleVariableContextCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.UIElements.ComputedTransitionProperty[]> */
			template <typename T = void* /*GENERICTYPE*/> static T s_ComputedTransitionsCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ComputedTransitionsCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.UIElements.ComputedTransitionProperty[]> */
			static void set_s_ComputedTransitionsCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ComputedTransitionsCache");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetValue(int64_t hash, BNM::IL2CPP::Il2CppObject** data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
				return __bnm__method__(hash, data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetValue(int64_t hash, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
				return __bnm__method__(hash, data);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetValue_1(int hash, BNM::IL2CPP::Il2CppObject** data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
				return __bnm__method__(hash, data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetValue_1(int hash, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
				return __bnm__method__(hash, data);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetValue_2(int hash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
				return __bnm__method__(hash, data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetValue_2(int hash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
				return __bnm__method__(hash, data);
			}
			
		};
	}
}
