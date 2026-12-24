#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class DynamicHeightVirtualizationController$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "DynamicHeightVirtualizationController`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InitialAverageHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitialAverageHeight");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InitialAverageHeight(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InitialAverageHeight");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Single> */
			template <typename T = void* /*GENERICTYPE*/> T m_ItemHeightCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemHeightCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Single> */
			void set_m_ItemHeightCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ItemHeightCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_WaitingCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WaitingCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
			void set_m_WaitingCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_WaitingCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ForcedFirstVisibleItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ForcedFirstVisibleItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ForcedFirstVisibleItem(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ForcedFirstVisibleItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ForcedLastVisibleItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ForcedLastVisibleItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ForcedLastVisibleItem(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ForcedLastVisibleItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_StickToBottom() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StickToBottom");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_StickToBottom(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_StickToBottom");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_AverageHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AverageHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_AverageHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AverageHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_AccumulatedHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AccumulatedHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_AccumulatedHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AccumulatedHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_StoredPadding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StoredPadding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_StoredPadding(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_StoredPadding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FillCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FillCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_m_FillCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FillCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.UIElements.ReusableCollectionItem> */
			template <typename T = void* /*GENERICTYPE*/> T m_GeometryChangedCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GeometryChangedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.UIElements.ReusableCollectionItem> */
			void set_m_GeometryChangedCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GeometryChangedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScheduledItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScheduledItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			void set_m_ScheduledItem(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScheduledItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Predicate`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_IndexOutOfBoundsPredicate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IndexOutOfBoundsPredicate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Predicate`1<System.Int32> */
			void set_m_IndexOutOfBoundsPredicate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_IndexOutOfBoundsPredicate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Refresh(bool rebuild) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rebuild);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ScrollToItem(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollToItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Resize(BNM::Structures::Unity::Vector2 size, int layoutPass) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size, layoutPass);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnScroll(BNM::Structures::Unity::Vector2 scrollOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnScroll", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scrollOffset);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T NeedsFill() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NeedsFill", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Fill() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fill", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetIndexFromPosition(BNM::Structures::Unity::Vector2 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndexFromPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetItemHeight(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetFirstVisibleItem(float offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstVisibleItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateScrollViewContainer(int index, float previousHeight, float newHeight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScrollViewContainer", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, previousHeight, newHeight);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyScrollViewUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyScrollViewUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnViewportGeometryChanged(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnViewportGeometryChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetContentHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContentHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetContentHeightForIndex(int lastIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContentHeightForIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lastIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterItemHeight(int index, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterItemHeight", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, height);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterItemHeight(int index, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterItemHeight", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, height);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRecycledItemGeometryChanged(BNM::IL2CPP::Il2CppObject* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRecycledItemGeometryChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T GetOrMakeItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrMakeItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReplaceActiveItem(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceActiveItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReleaseItem(int activeItemsIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeItemsIndex);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsIndexOutOfBounds(int i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsIndexOutOfBounds", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__13_0(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__13_0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			
		};
	}
}
