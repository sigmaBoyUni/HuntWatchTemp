#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class PointerInputModule : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "PointerInputModule", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T kMouseLeftId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kMouseLeftId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_kMouseLeftId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kMouseLeftId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T kMouseRightId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kMouseRightId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_kMouseRightId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kMouseRightId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T kMouseMiddleId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kMouseMiddleId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_kMouseMiddleId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kMouseMiddleId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T kFakeTouchesId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kFakeTouchesId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_kFakeTouchesId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kFakeTouchesId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.EventSystems.PointerEventData> */
			template <typename T = void* /*GENERICTYPE*/> T m_PointerData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.EventSystems.PointerEventData> */
			void set_m_PointerData(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PointerData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.PointerInputModule/MouseState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MouseState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.PointerInputModule/MouseState */
			void set_m_MouseState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MouseState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetPointerData(int id, BNM::IL2CPP::Il2CppObject** data, bool create) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointerData", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, data, create);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemovePointerData(BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePointerData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTouchPointerEventData(BNM::IL2CPP::Il2CppObject* input, BNM::IL2CPP::Il2CppObject** pressed, BNM::IL2CPP::Il2CppObject** released) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTouchPointerEventData", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, pressed, released);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyFromTo(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFromTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData/FramePressState */
			template <typename T = int> T StateForMouseButton(int buttonId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StateForMouseButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonId);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.PointerInputModule/MouseState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMousePointerEventData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMousePointerEventData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.PointerInputModule/MouseState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMousePointerEventData_1(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMousePointerEventData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLastPointerEventData(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastPointerEventData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ShouldStartDrag(BNM::Structures::Unity::Vector2 pressPos, BNM::Structures::Unity::Vector2 currentPos, float threshold, bool useDragThreshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldStartDrag", 4);
				return __bnm__method__(pressPos, currentPos, threshold, useDragThreshold);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessMove(BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessDrag(BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEvent);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPointerOverGameObject(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerOverGameObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearSelection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSelection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeselectIfSelectionChanged(BNM::IL2CPP::Il2CppObject* currentOverGo, BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeselectIfSelectionChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentOverGo, pointerEvent);
			}
			
		};
	}
}
