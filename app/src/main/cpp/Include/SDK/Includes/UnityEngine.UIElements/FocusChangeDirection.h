#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class FocusChangeDirection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "FocusChangeDirection", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = UnityEngine::UIElements::FocusChangeDirection*> static T $unspecified$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$unspecified$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			static void set_$unspecified$(UnityEngine::UIElements::FocusChangeDirection* value) {
				static BNM::Field<UnityEngine::UIElements::FocusChangeDirection*> __bnm__field__ = StaticClass().GetField("$unspecified$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = UnityEngine::UIElements::FocusChangeDirection*> static T $none$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$none$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			static void set_$none$(UnityEngine::UIElements::FocusChangeDirection* value) {
				static BNM::Field<UnityEngine::UIElements::FocusChangeDirection*> __bnm__field__ = StaticClass().GetField("$none$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = UnityEngine::UIElements::FocusChangeDirection*> static T $lastValue$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$lastValue$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			static void set_$lastValue$(UnityEngine::UIElements::FocusChangeDirection* value) {
				static BNM::Field<UnityEngine::UIElements::FocusChangeDirection*> __bnm__field__ = StaticClass().GetField("$lastValue$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_Value() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_Value(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = UnityEngine::UIElements::FocusChangeDirection*> static T get_unspecified() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unspecified", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = UnityEngine::UIElements::FocusChangeDirection*> static T get_none() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_none", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = UnityEngine::UIElements::FocusChangeDirection*> static T get_lastValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastValue", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T op_Implicit(UnityEngine::UIElements::FocusChangeDirection* fcd) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
				return __bnm__method__(fcd);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_IDisposable_Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IDisposable.Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyTo(BNM::IL2CPP::Il2CppObject* focusController, BNM::IL2CPP::Il2CppObject* f) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focusController, f);
			}
			
		};
	}
}
