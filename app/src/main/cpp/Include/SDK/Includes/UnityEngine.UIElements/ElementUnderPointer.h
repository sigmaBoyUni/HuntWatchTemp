#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ElementUnderPointer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ElementUnderPointer", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_PendingTopElementUnderPointer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PendingTopElementUnderPointer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement[] */
			void set_m_PendingTopElementUnderPointer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_PendingTopElementUnderPointer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_TopElementUnderPointer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TopElementUnderPointer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement[] */
			void set_m_TopElementUnderPointer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_TopElementUnderPointer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IPointerEvent[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_TriggerPointerEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TriggerPointerEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IPointerEvent[] */
			void set_m_TriggerPointerEvent(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_TriggerPointerEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IMouseEvent[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_TriggerMouseEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TriggerMouseEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IMouseEvent[] */
			void set_m_TriggerMouseEvent(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_TriggerMouseEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_PickingPointerPositions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PickingPointerPositions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2[] */
			void set_m_PickingPointerPositions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_PickingPointerPositions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_IsPickingPointerTemporaries() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsPickingPointerTemporaries");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean[] */
			void set_m_IsPickingPointerTemporaries(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_IsPickingPointerTemporaries");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTopElementUnderPointer(int pointerId, BNM::IL2CPP::Il2CppObject** pickPosition, BNM::IL2CPP::Il2CppObject** isTemporary) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTopElementUnderPointer", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId, pickPosition, isTemporary);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTopElementUnderPointer_1(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTopElementUnderPointer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetElementUnderPointer(BNM::IL2CPP::Il2CppObject* newElementUnderPointer, int pointerId, BNM::Structures::Unity::Vector2 pointerPos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetElementUnderPointer", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newElementUnderPointer, pointerId, pointerPos);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T GetEventPointerPosition(BNM::IL2CPP::Il2CppObject* triggerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEventPointerPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triggerEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetTemporaryElementUnderPointer(BNM::IL2CPP::Il2CppObject* newElementUnderPointer, int pointerId, BNM::IL2CPP::Il2CppObject* triggerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTemporaryElementUnderPointer", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newElementUnderPointer, pointerId, triggerEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetElementUnderPointer_1(BNM::IL2CPP::Il2CppObject* newElementUnderPointer, int pointerId, BNM::IL2CPP::Il2CppObject* triggerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetElementUnderPointer", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newElementUnderPointer, pointerId, triggerEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetElementUnderPointer_2(BNM::IL2CPP::Il2CppObject* newElementUnderPointer, int pointerId, BNM::IL2CPP::Il2CppObject* triggerEvent, bool temporary) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetElementUnderPointer", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newElementUnderPointer, pointerId, triggerEvent, temporary);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CommitElementUnderPointers(BNM::IL2CPP::Il2CppObject* dispatcher, int contextType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CommitElementUnderPointers", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dispatcher, contextType);
			}
			
		};
	}
}
