#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class EventDispatcher : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "EventDispatcher", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.ClickDetector */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ClickDetector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClickDetector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ClickDetector */
			void set_m_ClickDetector(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ClickDetector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IEventDispatchingStrategy> */
			template <typename T = void* /*GENERICTYPE*/> T m_DispatchingStrategies() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DispatchingStrategies");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IEventDispatchingStrategy> */
			void set_m_DispatchingStrategies(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DispatchingStrategies");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ObjectPool`1<System.Collections.Generic.Queue`1<UnityEngine.UIElements.EventDispatcher/EventRecord>> */
			template <typename T = void* /*GENERICTYPE*/> static T k_EventQueuePool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_EventQueuePool");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ObjectPool`1<System.Collections.Generic.Queue`1<UnityEngine.UIElements.EventDispatcher/EventRecord>> */
			static void set_k_EventQueuePool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_EventQueuePool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<UnityEngine.UIElements.EventDispatcher/EventRecord> */
			template <typename T = void* /*GENERICTYPE*/> T m_Queue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Queue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<UnityEngine.UIElements.EventDispatcher/EventRecord> */
			void set_m_Queue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Queue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PointerDispatchState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $pointerState$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pointerState$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PointerDispatchState */
			void set_$pointerState$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$pointerState$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T m_GateCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GateCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_m_GateCount(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_GateCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.EventDispatcher/DispatchContext> */
			template <typename T = void* /*GENERICTYPE*/> T m_DispatchContexts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DispatchContexts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.EventDispatcher/DispatchContext> */
			void set_m_DispatchContexts(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DispatchContexts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IEventDispatchingStrategy[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_EditorStrategies() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EditorStrategies");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IEventDispatchingStrategy[] */
			static void set_s_EditorStrategies(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_EditorStrategies");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Immediate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Immediate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Immediate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Immediate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $processingEvents$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$processingEvents$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$processingEvents$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$processingEvents$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.PointerDispatchState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pointerState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventDispatcher */
			template <typename T = UnityEngine::UIElements::EventDispatcher*> static T CreateForRuntime(void* /*GENERICTYPE*/ strategies) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateForRuntime", 1);
				return __bnm__method__(strategies);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_dispatchImmediately() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dispatchImmediately", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_processingEvents(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_processingEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispatch(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* panel, int dispatchMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispatch", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, panel, dispatchMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloseGate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseGate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OpenGate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenGate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessEventQueue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessEventQueue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessEvent(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyDispatchingStrategies(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* panel, bool imguiEventIsInitiallyUsed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyDispatchingStrategies", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, panel, imguiEventIsInitiallyUsed);
			}
			
		};
	}
}
