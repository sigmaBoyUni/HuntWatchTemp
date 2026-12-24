#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ScrollView : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ScrollView", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.ScrollerVisibility */
			template <typename T = int> T m_HorizontalScrollerVisibility() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HorizontalScrollerVisibility");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ScrollerVisibility */
			void set_m_HorizontalScrollerVisibility(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HorizontalScrollerVisibility");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ScrollerVisibility */
			template <typename T = int> T m_VerticalScrollerVisibility() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VerticalScrollerVisibility");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ScrollerVisibility */
			void set_m_VerticalScrollerVisibility(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_VerticalScrollerVisibility");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AttachedRootVisualContainer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AttachedRootVisualContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_AttachedRootVisualContainer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AttachedRootVisualContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_SingleLineHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SingleLineHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_SingleLineHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SingleLineHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_HorizontalPageSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HorizontalPageSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_HorizontalPageSize(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HorizontalPageSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_VerticalPageSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VerticalPageSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_VerticalPageSize(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_VerticalPageSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T k_DefaultScrollDecelerationRate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultScrollDecelerationRate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_k_DefaultScrollDecelerationRate(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultScrollDecelerationRate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_ScrollDecelerationRate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScrollDecelerationRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_ScrollDecelerationRate(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ScrollDecelerationRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T k_DefaultElasticity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultElasticity");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_k_DefaultElasticity(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultElasticity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_Elasticity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Elasticity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_Elasticity(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Elasticity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ScrollView/TouchScrollBehavior */
			template <typename T = int> T m_TouchScrollBehavior() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TouchScrollBehavior");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ScrollView/TouchScrollBehavior */
			void set_m_TouchScrollBehavior(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TouchScrollBehavior");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ScrollView/NestedInteractionKind */
			template <typename T = int> T m_NestedInteractionKind() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NestedInteractionKind");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ScrollView/NestedInteractionKind */
			void set_m_NestedInteractionKind(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_NestedInteractionKind");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $contentViewport$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$contentViewport$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_$contentViewport$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$contentViewport$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Scroller */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $horizontalScroller$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$horizontalScroller$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.Scroller */
			void set_$horizontalScroller$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$horizontalScroller$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Scroller */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $verticalScroller$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$verticalScroller$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.Scroller */
			void set_$verticalScroller$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$verticalScroller$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ContentContainer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ContentContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_ContentContainer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ContentContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ContentAndVerticalScrollContainer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ContentAndVerticalScrollContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_ContentAndVerticalScrollContainer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ContentAndVerticalScrollContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ussClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ussClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ussClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ussClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T viewportUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("viewportUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_viewportUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("viewportUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T contentAndVerticalScrollUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contentAndVerticalScrollUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_contentAndVerticalScrollUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("contentAndVerticalScrollUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T contentUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contentUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_contentUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("contentUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T hScrollerUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hScrollerUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_hScrollerUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("hScrollerUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T vScrollerUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vScrollerUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_vScrollerUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("vScrollerUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T horizontalVariantUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("horizontalVariantUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_horizontalVariantUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("horizontalVariantUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T verticalVariantUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verticalVariantUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_verticalVariantUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("verticalVariantUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T verticalHorizontalVariantUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verticalHorizontalVariantUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_verticalHorizontalVariantUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("verticalHorizontalVariantUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T scrollVariantUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scrollVariantUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_scrollVariantUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("scrollVariantUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ScrollViewMode */
			template <typename T = int> T m_Mode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Mode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ScrollViewMode */
			void set_m_Mode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Mode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ScrollingPointerId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScrollingPointerId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ScrollingPointerId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ScrollingPointerId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_StartPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_StartPosition(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_StartPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_PointerStartPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerStartPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_PointerStartPosition(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_PointerStartPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_Velocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Velocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_Velocity(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_Velocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_SpringBackVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpringBackVelocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_SpringBackVelocity(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_SpringBackVelocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_LowBounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LowBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_LowBounds(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_LowBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_HighBounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HighBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_HighBounds(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_HighBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_LastVelocityLerpTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastVelocityLerpTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_LastVelocityLerpTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LastVelocityLerpTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_StartedMoving() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartedMoving");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_StartedMoving(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_StartedMoving");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_TouchStoppedVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TouchStoppedVelocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_TouchStoppedVelocity(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TouchStoppedVelocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CapturedTarget() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CapturedTarget");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_CapturedTarget(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CapturedTarget");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventCallback`1<UnityEngine.UIElements.PointerMoveEvent> */
			template <typename T = void* /*GENERICTYPE*/> T m_CapturedTargetPointerMoveCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CapturedTargetPointerMoveCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.EventCallback`1<UnityEngine.UIElements.PointerMoveEvent> */
			void set_m_CapturedTargetPointerMoveCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CapturedTargetPointerMoveCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventCallback`1<UnityEngine.UIElements.PointerUpEvent> */
			template <typename T = void* /*GENERICTYPE*/> T m_CapturedTargetPointerUpCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CapturedTargetPointerUpCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.EventCallback`1<UnityEngine.UIElements.PointerUpEvent> */
			void set_m_CapturedTargetPointerUpCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CapturedTargetPointerUpCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PostPointerUpAnimation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PostPointerUpAnimation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			void set_m_PostPointerUpAnimation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PostPointerUpAnimation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.ScrollerVisibility */
			template <typename T = int> T get_horizontalScrollerVisibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalScrollerVisibility", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_horizontalScrollerVisibility(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalScrollerVisibility", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ScrollerVisibility */
			template <typename T = int> T get_verticalScrollerVisibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalScrollerVisibility", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_verticalScrollerVisibility(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalScrollerVisibility", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_showHorizontal(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_showHorizontal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_showVertical(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_showVertical", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_needsHorizontal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_needsHorizontal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_needsVertical() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_needsVertical", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isVerticalScrollDisplayed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isVerticalScrollDisplayed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isHorizontalScrollDisplayed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isHorizontalScrollDisplayed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_scrollOffset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollOffset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_scrollOffset(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scrollOffset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_horizontalPageSize(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalPageSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_verticalPageSize(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalPageSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_scrollableWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollableWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_scrollableHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollableHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasInertia() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasInertia", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_scrollDecelerationRate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollDecelerationRate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_scrollDecelerationRate(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scrollDecelerationRate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_elasticity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_elasticity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_elasticity(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_elasticity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ScrollView/TouchScrollBehavior */
			template <typename T = int> T get_touchScrollBehavior() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchScrollBehavior", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_touchScrollBehavior(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_touchScrollBehavior", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ScrollView/NestedInteractionKind */
			template <typename T = int> T get_nestedInteractionKind() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_nestedInteractionKind", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_nestedInteractionKind(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_nestedInteractionKind", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnHorizontalScrollDragElementChanged(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHorizontalScrollDragElementChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnVerticalScrollDragElementChanged(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnVerticalScrollDragElementChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateHorizontalSliderPageSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateHorizontalSliderPageSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateVerticalSliderPageSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVerticalSliderPageSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateContentViewTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateContentViewTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ScrollTo(BNM::IL2CPP::Il2CppObject* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollTo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetXDeltaOffset(BNM::IL2CPP::Il2CppObject* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetXDeltaOffset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetYDeltaOffset(BNM::IL2CPP::Il2CppObject* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetYDeltaOffset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetDeltaDistance(float viewMin, float viewMax, float childBoundaryMin, float childBoundaryMax) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeltaDistance", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](viewMin, viewMax, childBoundaryMin, childBoundaryMax);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_contentViewport() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contentViewport", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_contentViewport(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_contentViewport", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Scroller */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_horizontalScroller() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalScroller", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_horizontalScroller(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalScroller", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Scroller */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_verticalScroller() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalScroller", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_verticalScroller(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalScroller", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_contentContainer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contentContainer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ScrollViewMode */
			template <typename T = int> T get_mode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_mode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetScrollViewMode(int mode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetScrollViewMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAttachToPanel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAttachToPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDetachFromPanel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDetachFromPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerCapture(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerCapture", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerCaptureOut(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerCaptureOut", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGeometryChanged(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGeometryChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ComputeElasticOffset(float deltaPointer, float initialScrollOffset, float lowLimit, float hardLowLimit, float highLimit, float hardHighLimit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeElasticOffset", 6);
				return __bnm__method__(deltaPointer, initialScrollOffset, lowLimit, hardLowLimit, highLimit, hardHighLimit);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeInitialSpringBackVelocity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeInitialSpringBackVelocity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SpringBack() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpringBack", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyScrollInertia() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyScrollInertia", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostPointerUpAnimation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostPointerUpAnimation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = void> T OnPointerCancel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerCancel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerUp(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitTouchScrolling(BNM::Structures::Unity::Vector2 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitTouchScrolling", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ScrollView/TouchScrollingResult */
			template <typename T = int> T ComputeTouchScrolling(BNM::Structures::Unity::Vector2 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeTouchScrolling", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ApplyTouchScrolling(BNM::Structures::Unity::Vector2 newScrollOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyTouchScrolling", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newScrollOffset);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReleaseScrolling(int pointerId, BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseScrolling", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId, target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AdjustScrollers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustScrollers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateScrollers(bool displayHorizontal, bool displayVertical) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScrollers", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](displayHorizontal, displayVertical);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnScrollersGeometryChanged(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnScrollersGeometryChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnScrollWheel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnScrollWheel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRootCustomStyleResolved(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRootCustomStyleResolved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadSingleLineHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSingleLineHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__103_0(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__103_0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__103_1(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__103_1", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
