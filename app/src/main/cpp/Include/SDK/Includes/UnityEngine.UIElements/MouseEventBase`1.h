#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class MouseEventBase$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "MouseEventBase`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.EventModifiers */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $modifiers$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$modifiers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventModifiers */
			void set_$modifiers$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$modifiers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T $mousePosition$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$mousePosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_$mousePosition$(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$mousePosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T $localMousePosition$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$localMousePosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_$localMousePosition$(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$localMousePosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T $mouseDelta$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$mouseDelta$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_$mouseDelta$(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$mouseDelta$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $clickCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$clickCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$clickCount$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$clickCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $button$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$button$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$button$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$button$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $pressedButtons$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pressedButtons$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$pressedButtons$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$pressedButtons$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $UnityEngine_UIElements_IMouseEventInternal_triggeredByOS$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IMouseEventInternal_triggeredByOS$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$UnityEngine_UIElements_IMouseEventInternal_triggeredByOS$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IMouseEventInternal_triggeredByOS$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $UnityEngine_UIElements_IMouseEventInternal_recomputeTopElementUnderMouse$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IMouseEventInternal_recomputeTopElementUnderMouse$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$UnityEngine_UIElements_IMouseEventInternal_recomputeTopElementUnderMouse$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IMouseEventInternal_recomputeTopElementUnderMouse$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IPointerEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $UnityEngine_UIElements_IMouseEventInternal_sourcePointerEvent$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IMouseEventInternal_sourcePointerEvent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IPointerEvent */
			void set_$UnityEngine_UIElements_IMouseEventInternal_sourcePointerEvent$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IMouseEventInternal_sourcePointerEvent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.EventModifiers */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_modifiers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_modifiers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_modifiers(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_modifiers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_mousePosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mousePosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_mousePosition(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mousePosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_localMousePosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localMousePosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_localMousePosition(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_localMousePosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_mouseDelta() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseDelta", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_mouseDelta(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mouseDelta", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_clickCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clickCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_clickCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clickCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_button() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_button", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_button(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_button", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_pressedButtons() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressedButtons", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pressedButtons(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pressedButtons", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_shiftKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shiftKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ctrlKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ctrlKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_commandKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_commandKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_altKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_altKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IMouseEventInternal_get_triggeredByOS() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IMouseEventInternal.get_triggeredByOS", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IMouseEventInternal_set_triggeredByOS(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IMouseEventInternal.set_triggeredByOS", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IMouseEventInternal_get_recomputeTopElementUnderMouse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IMouseEventInternal.get_recomputeTopElementUnderMouse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IMouseEventInternal_set_recomputeTopElementUnderMouse(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IMouseEventInternal.set_recomputeTopElementUnderMouse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IPointerEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IMouseEventInternal_get_sourcePointerEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IMouseEventInternal.get_sourcePointerEvent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IMouseEventInternal_set_sourcePointerEvent(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IMouseEventInternal.set_sourcePointerEvent", 1);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PreDispatch(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreDispatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostDispatch(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDispatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled(BNM::IL2CPP::Il2CppObject* systemEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(systemEvent);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled_1(BNM::IL2CPP::Il2CppObject* triggerEvent, BNM::Structures::Unity::Vector2 mousePosition, bool recomputeTopElementUnderMouse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 3);
				return __bnm__method__(triggerEvent, mousePosition, recomputeTopElementUnderMouse);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled_2(BNM::IL2CPP::Il2CppObject* triggerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(triggerEvent);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled_3(BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(pointerEvent);
			}
			
		};
	}
}
