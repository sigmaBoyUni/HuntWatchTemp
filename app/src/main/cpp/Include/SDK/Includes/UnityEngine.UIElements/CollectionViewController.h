#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class CollectionViewController : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "CollectionViewController", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.BaseVerticalCollectionView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_View() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_View");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.BaseVerticalCollectionView */
			void set_m_View(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_View");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.IList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ItemsSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemsSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.IList */
			void set_m_ItemsSource(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ItemsSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T itemsSourceChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemsSourceChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_itemsSourceChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("itemsSourceChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<System.Int32,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T itemIndexChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemIndexChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<System.Int32,System.Int32> */
			void set_itemIndexChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("itemIndexChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_itemsSourceChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_itemsSourceChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_itemsSourceChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_itemsSourceChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_itemIndexChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_itemIndexChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_itemIndexChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_itemIndexChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.IList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_itemsSource() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_itemsSource", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_itemsSource(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_itemsSource", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.BaseVerticalCollectionView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_view() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_view", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetView(BNM::IL2CPP::Il2CppObject* view) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetView", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](view);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetItemCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetIdForIndex(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIdForIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetItemForIndex(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemForIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeMakeItem(BNM::IL2CPP::Il2CppObject* reusableItem) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeMakeItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reusableItem);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeBindItem(BNM::IL2CPP::Il2CppObject* reusableItem, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeBindItem", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reusableItem, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeUnbindItem(BNM::IL2CPP::Il2CppObject* reusableItem, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeUnbindItem", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reusableItem, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeDestroyItem(BNM::IL2CPP::Il2CppObject* reusableItem) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeDestroyItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reusableItem);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MakeItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BindItem(BNM::IL2CPP::Il2CppObject* element, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindItem", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnbindItem(BNM::IL2CPP::Il2CppObject* element, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnbindItem", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DestroyItem(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RaiseItemsSourceChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseItemsSourceChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RaiseItemIndexChanged(int srcIndex, int dstIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseItemIndexChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](srcIndex, dstIndex);
			}
			
		};
	}
}
