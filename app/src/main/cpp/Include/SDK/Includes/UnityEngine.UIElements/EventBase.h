#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class EventBase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "EventBase", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T s_LastTypeId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_LastTypeId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_s_LastTypeId(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("s_LastTypeId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T s_NextEventId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_NextEventId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			static void set_s_NextEventId(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("s_NextEventId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T $timestamp$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$timestamp$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_$timestamp$(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("$timestamp$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T $eventId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$eventId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			void set_$eventId$(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("$eventId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T $triggerEventId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$triggerEventId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			void set_$triggerEventId$(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("$triggerEventId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventBase/EventPropagation */
			template <typename T = int> T $propagation$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$propagation$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.EventBase/EventPropagation */
			void set_$propagation$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$propagation$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PropagationPaths */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Path() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Path");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PropagationPaths */
			void set_m_Path(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Path");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventBase/LifeCycleStatus */
			template <typename T = int> T $lifeCycleStatus$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$lifeCycleStatus$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.EventBase/LifeCycleStatus */
			void set_$lifeCycleStatus$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$lifeCycleStatus$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $leafTarget$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$leafTarget$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IEventHandler */
			void set_$leafTarget$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$leafTarget$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Target() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Target");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IEventHandler */
			void set_m_Target(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Target");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IEventHandler> */
			template <typename T = void* /*GENERICTYPE*/> T $skipElements$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$skipElements$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IEventHandler> */
			void set_$skipElements$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$skipElements$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PropagationPhase */
			template <typename T = int> T $propagationPhase$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$propagationPhase$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PropagationPhase */
			void set_$propagationPhase$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$propagationPhase$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentTarget() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentTarget");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IEventHandler */
			void set_m_CurrentTarget(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentTarget");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Event */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ImguiEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ImguiEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Event */
			void set_m_ImguiEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ImguiEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T $originalMousePosition$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$originalMousePosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_$originalMousePosition$(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$originalMousePosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T RegisterEventType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterEventType", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_eventTypeId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventTypeId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_timestamp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_timestamp", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_timestamp(int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_timestamp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T get_eventId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_eventId(BNM::Types::ulong $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_eventId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_triggerEventId(BNM::Types::ulong $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_triggerEventId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetTriggerEventId(BNM::Types::ulong id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTriggerEventId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventBase/EventPropagation */
			template <typename T = int> T get_propagation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_propagation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_propagation(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_propagation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PropagationPaths */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_path() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_path", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_path(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_path", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventBase/LifeCycleStatus */
			template <typename T = int> T get_lifeCycleStatus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lifeCycleStatus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_lifeCycleStatus(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lifeCycleStatus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PreDispatch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreDispatch", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PreDispatch_1(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreDispatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostDispatch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDispatch", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostDispatch_1(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDispatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_bubbles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bubbles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_tricklesDown() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tricklesDown", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_skipDisabledElements() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_skipDisabledElements", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_skipDisabledElements(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_skipDisabledElements", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ignoreCompositeRoots() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreCompositeRoots", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ignoreCompositeRoots(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreCompositeRoots", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leafTarget() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leafTarget", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_leafTarget(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leafTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_target() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_target", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_target(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_target", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IEventHandler> */
			template <typename T = void* /*GENERICTYPE*/> T get_skipElements() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_skipElements", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Skip(BNM::IL2CPP::Il2CppObject* h) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Skip", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](h);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isPropagationStopped() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPropagationStopped", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isPropagationStopped(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isPropagationStopped", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopPropagation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopPropagation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isImmediatePropagationStopped() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isImmediatePropagationStopped", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isImmediatePropagationStopped(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isImmediatePropagationStopped", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopImmediatePropagation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopImmediatePropagation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isDefaultPrevented() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDefaultPrevented", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isDefaultPrevented(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isDefaultPrevented", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PreventDefault() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreventDefault", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.PropagationPhase */
			template <typename T = int> T get_propagationPhase() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_propagationPhase", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_propagationPhase(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_propagationPhase", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentTarget() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentTarget", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_currentTarget(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_dispatch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dispatch", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dispatch(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dispatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkReceivedByDispatcher() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkReceivedByDispatcher", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_dispatched() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dispatched", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dispatched(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dispatched", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_processed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_processed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_processed(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_processed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_processedByFocusController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_processedByFocusController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_processedByFocusController(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_processedByFocusController", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_stopDispatch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stopDispatch", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_stopDispatch(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_stopDispatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_propagateToIMGUI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_propagateToIMGUI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_propagateToIMGUI(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_propagateToIMGUI", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_imguiEventIsValid() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_imguiEventIsValid", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_imguiEventIsValid(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_imguiEventIsValid", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Event */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_imguiEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_imguiEvent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_imguiEvent(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_imguiEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_originalMousePosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_originalMousePosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_originalMousePosition(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_originalMousePosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LocalInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_pooled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pooled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pooled(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pooled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Acquire() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
