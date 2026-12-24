#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			class ShorthandApplicator

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "ShorthandApplicator", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.TimeValue> */
				template <typename T = void* /*GENERICTYPE*/> static T s_TransitionDelayList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TransitionDelayList");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.TimeValue> */
				static void set_s_TransitionDelayList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_TransitionDelayList");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.TimeValue> */
				template <typename T = void* /*GENERICTYPE*/> static T s_TransitionDurationList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TransitionDurationList");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.TimeValue> */
				static void set_s_TransitionDurationList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_TransitionDurationList");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StylePropertyName> */
				template <typename T = void* /*GENERICTYPE*/> static T s_TransitionPropertyList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TransitionPropertyList");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StylePropertyName> */
				static void set_s_TransitionPropertyList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_TransitionPropertyList");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.EasingFunction> */
				template <typename T = void* /*GENERICTYPE*/> static T s_TransitionTimingFunctionList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TransitionTimingFunctionList");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.EasingFunction> */
				static void set_s_TransitionTimingFunctionList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_TransitionTimingFunctionList");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CompileFlexShorthand(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject** grow, BNM::IL2CPP::Il2CppObject** shrink, BNM::IL2CPP::Il2CppObject** basis) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompileFlexShorthand", 4);
					return __bnm__method__(reader, grow, shrink, basis);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CompileBorderRadius(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject** top, BNM::IL2CPP::Il2CppObject** right, BNM::IL2CPP::Il2CppObject** bottom, BNM::IL2CPP::Il2CppObject** left) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompileBorderRadius", 5);
					return __bnm__method__(reader, top, right, bottom, left);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CompileBoxArea(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject** top, BNM::IL2CPP::Il2CppObject** right, BNM::IL2CPP::Il2CppObject** bottom, BNM::IL2CPP::Il2CppObject** left) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompileBoxArea", 5);
					return __bnm__method__(reader, top, right, bottom, left);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CompileBoxArea_1(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject** top, BNM::IL2CPP::Il2CppObject** right, BNM::IL2CPP::Il2CppObject** bottom, BNM::IL2CPP::Il2CppObject** left) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompileBoxArea", 5);
					return __bnm__method__(reader, top, right, bottom, left);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CompileBoxArea_2(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject** top, BNM::IL2CPP::Il2CppObject** right, BNM::IL2CPP::Il2CppObject** bottom, BNM::IL2CPP::Il2CppObject** left) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompileBoxArea", 5);
					return __bnm__method__(reader, top, right, bottom, left);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CompileTextOutline(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject** outlineColor, BNM::IL2CPP::Il2CppObject** outlineWidth) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompileTextOutline", 3);
					return __bnm__method__(reader, outlineColor, outlineWidth);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CompileTransition(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject** outDelay, BNM::IL2CPP::Il2CppObject** outDuration, BNM::IL2CPP::Il2CppObject** outProperty, BNM::IL2CPP::Il2CppObject** outTimingFunction) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompileTransition", 5);
					return __bnm__method__(reader, outDelay, outDuration, outProperty, outTimingFunction);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ApplyBorderColor(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject* computedStyle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBorderColor", 2);
					return __bnm__method__(reader, computedStyle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ApplyBorderRadius(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject* computedStyle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBorderRadius", 2);
					return __bnm__method__(reader, computedStyle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ApplyBorderWidth(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject* computedStyle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBorderWidth", 2);
					return __bnm__method__(reader, computedStyle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ApplyFlex(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject* computedStyle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyFlex", 2);
					return __bnm__method__(reader, computedStyle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ApplyMargin(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject* computedStyle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyMargin", 2);
					return __bnm__method__(reader, computedStyle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ApplyPadding(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject* computedStyle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyPadding", 2);
					return __bnm__method__(reader, computedStyle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ApplyTransition(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject* computedStyle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyTransition", 2);
					return __bnm__method__(reader, computedStyle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ApplyUnityTextOutline(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject* computedStyle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyUnityTextOutline", 2);
					return __bnm__method__(reader, computedStyle);
				}
				
			};
		}
	}
}
