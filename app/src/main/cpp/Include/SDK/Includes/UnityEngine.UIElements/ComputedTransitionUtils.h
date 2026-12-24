#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ComputedTransitionUtils

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ComputedTransitionUtils", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.ComputedTransitionProperty> */
			template <typename T = void* /*GENERICTYPE*/> static T s_ComputedTransitionsBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ComputedTransitionsBuffer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.ComputedTransitionProperty> */
			static void set_s_ComputedTransitionsBuffer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ComputedTransitionsBuffer");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UpdateComputedTransitions(BNM::IL2CPP::Il2CppObject* computedStyle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateComputedTransitions", 1);
				return __bnm__method__(computedStyle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasTransitionProperty(BNM::IL2CPP::Il2CppObject* computedStyle, int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasTransitionProperty", 2);
				return __bnm__method__(computedStyle, id);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetTransitionProperty(BNM::IL2CPP::Il2CppObject* computedStyle, int id, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransitionProperty", 3);
				return __bnm__method__(computedStyle, id, result);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ComputedTransitionProperty[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetOrComputeTransitionPropertyData(BNM::IL2CPP::Il2CppObject* computedStyle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrComputeTransitionPropertyData", 1);
				return __bnm__method__(computedStyle);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetTransitionHashCode(BNM::IL2CPP::Il2CppObject* cs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransitionHashCode", 1);
				return __bnm__method__(cs);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SameTransitionProperty(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SameTransitionProperty", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SameTransitionProperty_1(void* /*GENERICTYPE*/ a, void* /*GENERICTYPE*/ b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SameTransitionProperty", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SameTransitionProperty_2(void* /*GENERICTYPE*/ a, void* /*GENERICTYPE*/ b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SameTransitionProperty", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ComputeTransitionPropertyData(BNM::IL2CPP::Il2CppObject* computedStyle, void* /*GENERICTYPE*/ outData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeTransitionPropertyData", 2);
				return __bnm__method__(computedStyle, outData);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetWrappingTransitionData(void* /*GENERICTYPE*/ list, int i, void* defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWrappingTransitionData", 3);
				return __bnm__method__(list, i, defaultValue);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ConvertTransitionTime(BNM::IL2CPP::Il2CppObject* time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTransitionTime", 1);
				return __bnm__method__(time);
			}
			/* @brief Orig Type: System.Func`2<System.Single,System.Single> */
			template <typename T = void* /*GENERICTYPE*/> static T ConvertTransitionFunction(int mode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTransitionFunction", 1);
				return __bnm__method__(mode);
			}
			
		};
	}
}
