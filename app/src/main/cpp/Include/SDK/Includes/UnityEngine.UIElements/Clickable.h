#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class Clickable : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Clickable", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<UnityEngine.UIElements.EventBase> */
			template <typename T = void* /*GENERICTYPE*/> T clickedWithEventInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clickedWithEventInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.UIElements.EventBase> */
			void set_clickedWithEventInfo(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("clickedWithEventInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T clicked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clicked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_clicked(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("clicked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T m_Delay() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Delay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_m_Delay(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_Delay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T m_Interval() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Interval");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_m_Interval(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_Interval");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $active$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$active$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$active$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$active$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T $lastMousePosition$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$lastMousePosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_$lastMousePosition$(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$lastMousePosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ActivePointerId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActivePointerId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ActivePointerId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ActivePointerId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_AcceptClicksIfDisabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AcceptClicksIfDisabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_AcceptClicksIfDisabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AcceptClicksIfDisabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Repeater() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Repeater");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			void set_m_Repeater(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Repeater");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_active() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_active", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_active(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_active", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_lastMousePosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastMousePosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_lastMousePosition(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lastMousePosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_acceptClicksIfDisabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_acceptClicksIfDisabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.InvokePolicy */
			template <typename T = int> T get_invokePolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_invokePolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTimer(BNM::IL2CPP::Il2CppObject* timerState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTimer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timerState);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsRepeatable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRepeatable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = void> T OnMouseDown(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMouseDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMouseMove(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMouseMove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMouseUp(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMouseUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMouseCaptureOut(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMouseCaptureOut", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerDown(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerMove(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerMove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerUp(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerCancel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerCancel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerCaptureOut(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerCaptureOut", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsPointer(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsPointer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsNotMouseEvent(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNotMouseEvent", 1);
				return __bnm__method__(pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SimulateSingleClick(BNM::IL2CPP::Il2CppObject* evt, int delayMs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimulateSingleClick", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, delayMs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessDownEvent(BNM::IL2CPP::Il2CppObject* evt, BNM::Structures::Unity::Vector2 localPosition, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessDownEvent", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, localPosition, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessMoveEvent(BNM::IL2CPP::Il2CppObject* evt, BNM::Structures::Unity::Vector2 localPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMoveEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, localPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessUpEvent(BNM::IL2CPP::Il2CppObject* evt, BNM::Structures::Unity::Vector2 localPosition, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessUpEvent", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, localPosition, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessCancelEvent(BNM::IL2CPP::Il2CppObject* evt, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessCancelEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SimulateSingleClickb__43_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SimulateSingleClick>b__43_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
