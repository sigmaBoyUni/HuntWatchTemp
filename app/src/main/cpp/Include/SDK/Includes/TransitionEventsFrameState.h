#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TransitionEventsFrameState : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TransitionEventsFrameState", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Pool.ObjectPool`1<System.Collections.Generic.Queue`1<UnityEngine.UIElements.EventBase>> */
		template <typename T = void* /*GENERICTYPE*/> static T k_EventQueuePool() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_EventQueuePool");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Pool.ObjectPool`1<System.Collections.Generic.Queue`1<UnityEngine.UIElements.EventBase>> */
		static void set_k_EventQueuePool(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_EventQueuePool");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.StylePropertyAnimationSystem/ElementPropertyPair,UnityEngine.UIElements.StylePropertyAnimationSystem/TransitionState> */
		template <typename T = void* /*GENERICTYPE*/> T elementPropertyStateDelta() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elementPropertyStateDelta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.StylePropertyAnimationSystem/ElementPropertyPair,UnityEngine.UIElements.StylePropertyAnimationSystem/TransitionState> */
		void set_elementPropertyStateDelta(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("elementPropertyStateDelta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.StylePropertyAnimationSystem/ElementPropertyPair,System.Collections.Generic.Queue`1<UnityEngine.UIElements.EventBase>> */
		template <typename T = void* /*GENERICTYPE*/> T elementPropertyQueuedEvents() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elementPropertyQueuedEvents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.StylePropertyAnimationSystem/ElementPropertyPair,System.Collections.Generic.Queue`1<UnityEngine.UIElements.EventBase>> */
		void set_elementPropertyQueuedEvents(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("elementPropertyQueuedEvents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.IPanel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T panel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("panel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.IPanel */
		void set_panel(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("panel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_ChangesCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChangesCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_ChangesCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ChangesCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.Queue`1<UnityEngine.UIElements.EventBase> */
		template <typename T = void* /*GENERICTYPE*/> static T GetPooledQueue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooledQueue", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RegisterChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterChange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnregisterChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterChange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T StateChanged() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StateChanged", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
