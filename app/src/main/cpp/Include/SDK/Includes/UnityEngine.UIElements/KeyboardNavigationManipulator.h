#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class KeyboardNavigationManipulator : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "KeyboardNavigationManipulator", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`2<UnityEngine.UIElements.KeyboardNavigationOperation,UnityEngine.UIElements.EventBase> */
			template <typename T = void* /*GENERICTYPE*/> T m_Action() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Action");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<UnityEngine.UIElements.KeyboardNavigationOperation,UnityEngine.UIElements.EventBase> */
			void set_m_Action(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Action");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterCallbacksOnTarget() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCallbacksOnTarget", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterCallbacksFromTarget() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterCallbacksFromTarget", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnKeyDown(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRuntimeKeyDown(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRuntimeKeyDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEditorKeyDown(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEditorKeyDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnNavigationCancel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNavigationCancel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnNavigationSubmit(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNavigationSubmit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnNavigationMove(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNavigationMove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(int operation, BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation, evt);
			}
			/* @brief Orig Type: UnityEngine.UIElements.KeyboardNavigationOperation */
			template <typename T = int> static T OnRuntimeKeyDowng__GetOperation$5_0(BNM::IL2CPP::Il2CppObject* _) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnRuntimeKeyDown>g__GetOperation|5_0", 1);
				return __bnm__method__(_);
			}
			/* @brief Orig Type: UnityEngine.UIElements.KeyboardNavigationOperation */
			template <typename T = int> static T OnEditorKeyDowng__GetOperation$6_0(BNM::IL2CPP::Il2CppObject* _) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnEditorKeyDown>g__GetOperation|6_0", 1);
				return __bnm__method__(_);
			}
			
		};
	}
}
