#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class EventCallbackListPool : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "EventCallbackListPool", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.EventCallbackList> */
			template <typename T = void* /*GENERICTYPE*/> T m_Stack() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Stack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.EventCallbackList> */
			void set_m_Stack(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Stack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.EventCallbackList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Get(BNM::IL2CPP::Il2CppObject* initializer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](initializer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Release(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			
		};
	}
}
