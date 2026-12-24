#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ReusableCollectionItem : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ReusableCollectionItem", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $bindableElement$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$bindableElement$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_$bindableElement$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$bindableElement$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Experimental.ValueAnimation`1<UnityEngine.UIElements.Experimental.StyleValues> */
			template <typename T = void* /*GENERICTYPE*/> T $animator$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$animator$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.Experimental.ValueAnimation`1<UnityEngine.UIElements.Experimental.StyleValues> */
			void set_$animator$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$animator$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $index$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$index$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$index$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$index$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $id$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$id$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$id$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$id$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.UIElements.ReusableCollectionItem> */
			template <typename T = void* /*GENERICTYPE*/> T onGeometryChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onGeometryChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.UIElements.ReusableCollectionItem> */
			void set_onGeometryChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onGeometryChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventCallback`1<UnityEngine.UIElements.GeometryChangedEvent> */
			template <typename T = void* /*GENERICTYPE*/> T m_GeometryChangedEventCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GeometryChangedEventCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.EventCallback`1<UnityEngine.UIElements.GeometryChangedEvent> */
			void set_m_GeometryChangedEventCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GeometryChangedEventCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rootElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rootElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_bindableElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bindableElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_bindableElement(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_bindableElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Experimental.ValueAnimation`1<UnityEngine.UIElements.Experimental.StyleValues> */
			template <typename T = void* /*GENERICTYPE*/> T get_animator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_animator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_animator(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_animator", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_index() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_index", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_index(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_index", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_id() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_id", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_id(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_id", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onGeometryChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onGeometryChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onGeometryChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onGeometryChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PreAttachElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreAttachElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DetachElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetachElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSelected(bool selected) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selected);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGeometryChanged(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGeometryChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			
		};
	}
}
