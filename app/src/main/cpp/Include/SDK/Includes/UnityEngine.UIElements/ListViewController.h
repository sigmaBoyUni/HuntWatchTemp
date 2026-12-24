#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ListViewController : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ListViewController", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T itemsSourceSizeChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemsSourceSizeChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_itemsSourceSizeChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("itemsSourceSizeChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			template <typename T = void* /*GENERICTYPE*/> T itemsAdded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemsAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			void set_itemsAdded(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("itemsAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			template <typename T = void* /*GENERICTYPE*/> T itemsRemoved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemsRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			void set_itemsRemoved(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("itemsRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_itemsSourceSizeChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_itemsSourceSizeChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_itemsSourceSizeChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_itemsSourceSizeChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_itemsAdded(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_itemsAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_itemsAdded(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_itemsAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_itemsRemoved(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_itemsRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_itemsRemoved(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_itemsRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ListView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_listView() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_listView", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T NeedsDragHandle(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NeedsDragHandle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddItems(int itemCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddItems", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Move(int index, int newIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Move", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, newIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveItem(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveItems(void* /*GENERICTYPE*/ indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveItems", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RaiseOnSizeChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseOnSizeChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RaiseItemsAdded(void* /*GENERICTYPE*/ indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseItemsAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RaiseItemsRemoved(void* /*GENERICTYPE*/ indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseItemsRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices);
			}
			/* @brief Orig Type: System.Array */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddToArray(BNM::IL2CPP::Il2CppObject* source, int itemCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToArray", 2);
				return __bnm__method__(source, itemCount);
			}
			/* @brief Orig Type: System.Array */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T RemoveFromArray(BNM::IL2CPP::Il2CppObject* source, void* /*GENERICTYPE*/ indicesToRemove) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromArray", 2);
				return __bnm__method__(source, indicesToRemove);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Swap(int lhs, int rhs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Swap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lhs, rhs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureItemSourceCanBeResized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureItemSourceCanBeResized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
