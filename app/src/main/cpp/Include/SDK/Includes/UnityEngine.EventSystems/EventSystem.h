#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class EventSystem : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "EventSystem", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.BaseInputModule> */
			template <typename T = void* /*GENERICTYPE*/> T m_SystemInputModules() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SystemInputModules");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.BaseInputModule> */
			void set_m_SystemInputModules(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SystemInputModules");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.BaseInputModule */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentInputModule() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentInputModule");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.BaseInputModule */
			void set_m_CurrentInputModule(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentInputModule");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.EventSystem> */
			template <typename T = void* /*GENERICTYPE*/> static T m_EventSystems() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventSystems");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.EventSystem> */
			static void set_m_EventSystems(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_EventSystems");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FirstSelected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstSelected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GameObject */
			void set_m_FirstSelected(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FirstSelected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_sendNavigationEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_sendNavigationEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_sendNavigationEvents(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_sendNavigationEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_DragThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_DragThreshold(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DragThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentSelected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentSelected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GameObject */
			void set_m_CurrentSelected(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentSelected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HasFocus() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasFocus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HasFocus(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasFocus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_SelectionGuard() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectionGuard");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_SelectionGuard(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SelectionGuard");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.BaseEventData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DummyData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DummyData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.BaseEventData */
			void set_m_DummyData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DummyData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Comparison`1<UnityEngine.EventSystems.RaycastResult> */
			template <typename T = void* /*GENERICTYPE*/> static T s_RaycastComparer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_RaycastComparer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Comparison`1<UnityEngine.EventSystems.RaycastResult> */
			static void set_s_RaycastComparer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_RaycastComparer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.EventSystem/UIToolkitOverrideConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_UIToolkitOverride() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UIToolkitOverride");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.EventSystem/UIToolkitOverrideConfig */
			static void set_s_UIToolkitOverride(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_UIToolkitOverride");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.EventSystems.EventSystem */
			template <typename T = UnityEngine::EventSystems::EventSystem*> static T get_current() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_current", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_current(UnityEngine::EventSystems::EventSystem* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_current", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_sendNavigationEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sendNavigationEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_sendNavigationEvents(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sendNavigationEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_pixelDragThreshold() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pixelDragThreshold", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pixelDragThreshold(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pixelDragThreshold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.BaseInputModule */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentInputModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentInputModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstSelectedGameObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstSelectedGameObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_firstSelectedGameObject(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_firstSelectedGameObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentSelectedGameObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentSelectedGameObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lastSelectedGameObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastSelectedGameObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isFocused() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isFocused", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateModules() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateModules", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_alreadySelecting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_alreadySelecting", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSelectedGameObject(BNM::IL2CPP::Il2CppObject* selected, BNM::IL2CPP::Il2CppObject* pointer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelectedGameObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selected, pointer);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.BaseEventData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_baseEventDataCache() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_baseEventDataCache", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSelectedGameObject_1(BNM::IL2CPP::Il2CppObject* selected) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelectedGameObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selected);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T RaycastComparer(BNM::IL2CPP::Il2CppObject* lhs, BNM::IL2CPP::Il2CppObject* rhs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastComparer", 2);
				return __bnm__method__(lhs, rhs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RaycastAll(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ raycastResults) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastAll", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, raycastResults);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPointerOverGameObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerOverGameObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPointerOverGameObject_1(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerOverGameObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isUIToolkitActiveEventSystem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isUIToolkitActiveEventSystem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_sendUIToolkitEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sendUIToolkitEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_createUIToolkitPanelGameObjectsOnStart() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_createUIToolkitPanelGameObjectsOnStart", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetUITookitEventSystemOverride(UnityEngine::EventSystems::EventSystem* activeEventSystem, bool sendEvents, bool createPanelGameObjectsOnStart) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUITookitEventSystemOverride", 3);
				return __bnm__method__(activeEventSystem, sendEvents, createPanelGameObjectsOnStart);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateUIToolkitPanelGameObject(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateUIToolkitPanelGameObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TickModules() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TickModules", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationFocus(bool hasFocus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationFocus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hasFocus);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ChangeEventModule(BNM::IL2CPP::Il2CppObject* module) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeEventModule", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](module);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
