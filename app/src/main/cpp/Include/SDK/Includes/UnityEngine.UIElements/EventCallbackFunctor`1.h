#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class EventCallbackFunctor$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "EventCallbackFunctor`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.EventCallback`1<TEventType> */
			template <typename T = void* /*GENERICTYPE*/> T m_Callback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Callback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.EventCallback`1<TEventType> */
			void set_m_Callback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Callback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T m_EventTypeId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventTypeId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_m_EventTypeId(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_EventTypeId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			
		};
	}
}
