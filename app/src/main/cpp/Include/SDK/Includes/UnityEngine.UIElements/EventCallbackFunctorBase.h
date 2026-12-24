#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class EventCallbackFunctorBase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "EventCallbackFunctorBase", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.CallbackPhase */
			template <typename T = int> T $phase$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$phase$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.CallbackPhase */
			void set_$phase$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$phase$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.InvokePolicy */
			template <typename T = int> T $invokePolicy$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$invokePolicy$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.InvokePolicy */
			void set_$invokePolicy$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$invokePolicy$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.CallbackPhase */
			template <typename T = int> T get_phase() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_phase", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.InvokePolicy */
			template <typename T = int> T get_invokePolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_invokePolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* evt, int propagationPhase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, propagationPhase);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsEquivalentTo(int64_t eventTypeId, BNM::IL2CPP::Il2CppObject* callback, int phase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEquivalentTo", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventTypeId, callback, phase);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PhaseMatches(int propagationPhase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PhaseMatches", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propagationPhase);
			}
			
		};
	}
}
