#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualElement : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualElement", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.PropertyName */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T tooltipPropertyKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tooltipPropertyKey");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.PropertyName */
			static void set_tooltipPropertyKey(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tooltipPropertyKey");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $UnityEngine_UIElements_IStylePropertyAnimations_runningAnimationCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IStylePropertyAnimations_runningAnimationCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$UnityEngine_UIElements_IStylePropertyAnimations_runningAnimationCount$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IStylePropertyAnimations_runningAnimationCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $UnityEngine_UIElements_IStylePropertyAnimations_completedAnimationCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IStylePropertyAnimations_completedAnimationCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$UnityEngine_UIElements_IStylePropertyAnimations_completedAnimationCount$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IStylePropertyAnimations_completedAnimationCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T s_NextId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_NextId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_s_NextId(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("s_NextId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T s_EmptyClassList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EmptyClassList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			static void set_s_EmptyClassList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_EmptyClassList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.PropertyName */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T userDataPropertyKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("userDataPropertyKey");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.PropertyName */
			static void set_userDataPropertyKey(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("userDataPropertyKey");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T disabledUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disabledUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_disabledUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("disabledUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_Name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_Name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T m_ClassList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClassList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_m_ClassList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ClassList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.KeyValuePair`2<UnityEngine.PropertyName,System.Object>> */
			template <typename T = void* /*GENERICTYPE*/> T m_PropertyBag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PropertyBag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.KeyValuePair`2<UnityEngine.PropertyName,System.Object>> */
			void set_m_PropertyBag(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PropertyBag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElementFlags */
			template <typename T = int> T m_Flags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElementFlags */
			void set_m_Flags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_ViewDataKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ViewDataKey");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_ViewDataKey(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_ViewDataKey");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.RenderHints */
			template <typename T = int> T m_RenderHints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RenderHints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.RenderHints */
			void set_m_RenderHints(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RenderHints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T lastLayout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_lastLayout(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("lastLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T lastPseudoPadding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastPseudoPadding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_lastPseudoPadding(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("lastPseudoPadding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIR.RenderChainVEData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T renderChainData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("renderChainData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UIR.RenderChainVEData */
			void set_renderChainData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("renderChainData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_Layout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Layout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_Layout(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_Layout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_BoundingBox() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BoundingBox");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_BoundingBox(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_BoundingBox");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_WorldBoundingBox() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WorldBoundingBox");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_WorldBoundingBox(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_WorldBoundingBox");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_WorldTransformCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WorldTransformCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Matrix4x4 */
			void set_m_WorldTransformCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_WorldTransformCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_WorldTransformInverseCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WorldTransformInverseCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Matrix4x4 */
			void set_m_WorldTransformInverseCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_WorldTransformInverseCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_WorldClip() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WorldClip");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_WorldClip(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_WorldClip");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_WorldClipMinusGroup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WorldClipMinusGroup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_WorldClipMinusGroup(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_WorldClipMinusGroup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_WorldClipIsInfinite() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WorldClipIsInfinite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_WorldClipIsInfinite(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_WorldClipIsInfinite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T s_InfiniteRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InfiniteRect");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			static void set_s_InfiniteRect(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("s_InfiniteRect");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PseudoStates */
			template <typename T = int> T triggerPseudoMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("triggerPseudoMask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PseudoStates */
			void set_triggerPseudoMask(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("triggerPseudoMask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PseudoStates */
			template <typename T = int> T dependencyPseudoMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dependencyPseudoMask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PseudoStates */
			void set_dependencyPseudoMask(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dependencyPseudoMask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PseudoStates */
			template <typename T = int> T m_PseudoStates() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PseudoStates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PseudoStates */
			void set_m_PseudoStates(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PseudoStates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $containedPointerIds$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$containedPointerIds$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$containedPointerIds$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$containedPointerIds$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PickingMode */
			template <typename T = int> T $pickingMode$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pickingMode$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PickingMode */
			void set_$pickingMode$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$pickingMode$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Yoga.YogaNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $yogaNode$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$yogaNode$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Yoga.YogaNode */
			void set_$yogaNode$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$yogaNode$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ComputedStyle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Style() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Style");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ComputedStyle */
			void set_m_Style(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Style");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleVariableContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T variableContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("variableContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleVariableContext */
			void set_variableContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("variableContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T inheritedStylesHash() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inheritedStylesHash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_inheritedStylesHash(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("inheritedStylesHash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T controlid() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controlid");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_controlid(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("controlid");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T imguiContainerDescendantCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("imguiContainerDescendantCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_imguiContainerDescendantCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("imguiContainerDescendantCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $enabledSelf$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$enabledSelf$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$enabledSelf$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$enabledSelf$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.UIElements.MeshGenerationContext> */
			template <typename T = void* /*GENERICTYPE*/> T $generateVisualContent$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$generateVisualContent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.UIElements.MeshGenerationContext> */
			void set_$generateVisualContent$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$generateVisualContent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T k_GenerateVisualContentMarker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_GenerateVisualContentMarker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			void set_k_GenerateVisualContentMarker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_GenerateVisualContentMarker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement/RenderTargetMode */
			template <typename T = int> T m_SubRenderTargetMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SubRenderTargetMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement/RenderTargetMode */
			void set_m_SubRenderTargetMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SubRenderTargetMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_runtimeMaterial() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_runtimeMaterial");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			static void set_s_runtimeMaterial(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_runtimeMaterial");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_defaultMaterial() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			void set_m_defaultMaterial(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_defaultMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,UnityEngine.UIElements.VisualElement/TypeData> */
			template <typename T = void* /*GENERICTYPE*/> static T s_TypeData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TypeData");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,UnityEngine.UIElements.VisualElement/TypeData> */
			static void set_s_TypeData(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_TypeData");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement/TypeData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TypeData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TypeData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement/TypeData */
			void set_m_TypeData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TypeData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_RootVisualContainerName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_RootVisualContainerName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_RootVisualContainerName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_RootVisualContainerName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement/Hierarchy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $hierarchy$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$hierarchy$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement/Hierarchy */
			void set_$hierarchy$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$hierarchy$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $isRootVisualContainer$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isRootVisualContainer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$isRootVisualContainer$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isRootVisualContainer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $cacheAsBitmap$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$cacheAsBitmap$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$cacheAsBitmap$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$cacheAsBitmap$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T m_PhysicalParent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PhysicalParent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_PhysicalParent(UnityEngine::UIElements::VisualElement* value) {
				static BNM::Field<UnityEngine::UIElements::VisualElement*> __bnm__field__ = StaticClass().GetField("m_PhysicalParent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T m_LogicalParent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LogicalParent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_LogicalParent(UnityEngine::UIElements::VisualElement* value) {
				static BNM::Field<UnityEngine::UIElements::VisualElement*> __bnm__field__ = StaticClass().GetField("m_LogicalParent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> static T s_EmptyList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EmptyList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElement> */
			static void set_s_EmptyList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_EmptyList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_Children() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Children");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElement> */
			void set_m_Children(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Children");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.BaseVisualElementPanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $elementPanel$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$elementPanel$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.BaseVisualElementPanel */
			void set_$elementPanel$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$elementPanel$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualTreeAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VisualTreeAssetSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VisualTreeAssetSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualTreeAsset */
			void set_m_VisualTreeAssetSource(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VisualTreeAssetSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement/CustomStyleAccess */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_CustomStyleAccess() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CustomStyleAccess");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement/CustomStyleAccess */
			static void set_s_CustomStyleAccess(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_CustomStyleAccess");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.InlineStyleAccess */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T inlineStyleAccess() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inlineStyleAccess");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.InlineStyleAccess */
			void set_inlineStyleAccess(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("inlineStyleAccess");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheet> */
			template <typename T = void* /*GENERICTYPE*/> T styleSheetList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("styleSheetList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheet> */
			void set_styleSheetList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("styleSheetList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.RegularExpressions.Regex */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_InternalStyleSheetPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InternalStyleSheetPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.RegularExpressions.Regex */
			static void set_s_InternalStyleSheetPath(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_InternalStyleSheetPath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.Experimental.IValueAnimationUpdate> */
			template <typename T = void* /*GENERICTYPE*/> T m_RunningAnimations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RunningAnimations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.Experimental.IValueAnimationUpdate> */
			void set_m_RunningAnimations(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RunningAnimations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_tooltip() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tooltip", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_tooltip(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tooltip", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IVisualElementScheduler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_schedule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_schedule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IVisualElementScheduler_Execute(void* /*GENERICTYPE*/ timerUpdateEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IVisualElementScheduler.Execute", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timerUpdateEvent);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IVisualElementScheduler_Execute_1(BNM::IL2CPP::Il2CppObject* updateEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IVisualElementScheduler.Execute", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateEvent);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasRunningAnimations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasRunningAnimations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasCompletedAnimations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasCompletedAnimations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T UnityEngine_UIElements_IStylePropertyAnimations_get_runningAnimationCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.get_runningAnimationCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStylePropertyAnimations_set_runningAnimationCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.set_runningAnimationCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T UnityEngine_UIElements_IStylePropertyAnimations_get_completedAnimationCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.get_completedAnimationCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStylePropertyAnimations_set_completedAnimationCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.set_completedAnimationCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IStylePropertyAnimationSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStylePropertyAnimationSystem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStylePropertyAnimationSystem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.IStylePropertyAnimations */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_styleAnimation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleAnimation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_Start(int id, float from, float to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.Start", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_Start_1(int id, int from, int to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.Start", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_Start_2(int id, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.Start", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_Start_3(int id, BNM::Structures::Unity::Color from, BNM::Structures::Unity::Color to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.Start", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_StartEnum(int id, int from, int to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.StartEnum", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_Start_4(int id, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.Start", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_Start_5(int id, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.Start", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_Start_6(int id, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.Start", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_Start_7(int id, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.Start", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_Start_8(int id, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.Start", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_Start_9(int id, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.Start", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_Start_10(int id, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.Start", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IStylePropertyAnimations_Start_11(int id, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.Start", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to, durationMs, delayMs, easingCurve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStylePropertyAnimations_CancelAnimation(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.CancelAnimation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStylePropertyAnimations_CancelAllAnimations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.CancelAllAnimations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStylePropertyAnimations_UpdateAnimation(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.UpdateAnimation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStylePropertyAnimations_GetAllAnimations(void* /*GENERICTYPE*/ outPropertyIds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStylePropertyAnimations.GetAllAnimations", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outPropertyIds);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryConvertLengthUnits(int id, BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryConvertLengthUnits", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, from, to);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryConvertTransformOriginUnits(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryConvertTransformOriginUnits", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryConvertTranslateUnits(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryConvertTranslateUnits", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_positionWithLayout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_positionWithLayout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetPivotedMatrixWithLayout(BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPivotedMatrixWithLayout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasDefaultRotationAndScale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasDefaultRotationAndScale", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T Min(float a, float b, float c, float d) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 4);
				return __bnm__method__(a, b, c, d);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T Max(float a, float b, float c, float d) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 4);
				return __bnm__method__(a, b, c, d);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TransformAlignedRectToParentSpace(BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformAlignedRectToParentSpace", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T CalculateConservativeRect(BNM::IL2CPP::Il2CppObject* matrix, BNM::Structures::Unity::Rect rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateConservativeRect", 2);
				return __bnm__method__(matrix, rect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TransformAlignedRect(BNM::IL2CPP::Il2CppObject* matrix, BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformAlignedRect", 2);
				return __bnm__method__(matrix, rect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OrderMinMaxRect(BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrderMinMaxRect", 1);
				return __bnm__method__(rect);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T MultiplyMatrix44Point2(BNM::IL2CPP::Il2CppObject* lhs, BNM::Structures::Unity::Vector2 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MultiplyMatrix44Point2", 2);
				return __bnm__method__(lhs, point);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T MultiplyVector2(BNM::IL2CPP::Il2CppObject* lhs, BNM::Structures::Unity::Vector2 vector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MultiplyVector2", 2);
				return __bnm__method__(lhs, vector);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MultiplyMatrix34(BNM::IL2CPP::Il2CppObject* lhs, BNM::IL2CPP::Il2CppObject* rhs, BNM::IL2CPP::Il2CppObject** res) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MultiplyMatrix34", 3);
				return __bnm__method__(lhs, rhs, res);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TranslateMatrix34(BNM::IL2CPP::Il2CppObject* lhs, BNM::Structures::Unity::Vector3 rhs, BNM::IL2CPP::Il2CppObject** res) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TranslateMatrix34", 3);
				return __bnm__method__(lhs, rhs, res);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TranslateMatrix34InPlace(BNM::IL2CPP::Il2CppObject* lhs, BNM::Structures::Unity::Vector3 rhs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TranslateMatrix34InPlace", 2);
				return __bnm__method__(lhs, rhs);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isCompositeRoot() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isCompositeRoot", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isCompositeRoot(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isCompositeRoot", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isHierarchyDisplayed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isHierarchyDisplayed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isHierarchyDisplayed(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isHierarchyDisplayed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_viewDataKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_viewDataKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_viewDataKey(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_viewDataKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_enableViewDataPersistence() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableViewDataPersistence", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_enableViewDataPersistence(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableViewDataPersistence", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_userData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_userData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_userData(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_userData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_canGrabFocus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canGrabFocus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.UsageHints */
			template <typename T = int> T get_usageHints() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_usageHints", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_usageHints(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_usageHints", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.RenderHints */
			template <typename T = int> T get_renderHints() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderHints", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_renderHints(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_renderHints", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkRenderHintsClean() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkRenderHintsClean", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ITransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T UnityEngine_UIElements_ITransform_get_position() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.ITransform.get_position", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_ITransform_set_position(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.ITransform.set_position", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T UnityEngine_UIElements_ITransform_get_scale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.ITransform.get_scale", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isLayoutManual() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isLayoutManual", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isLayoutManual(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isLayoutManual", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_scaledPixelsPerPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaledPixelsPerPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_layout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_layout(BNM::Structures::Unity::Rect $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_layout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_contentRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contentRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_paddingRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_paddingRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isBoundingBoxDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isBoundingBoxDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isBoundingBoxDirty(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isBoundingBoxDirty", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isWorldBoundingBoxDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isWorldBoundingBoxDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isWorldBoundingBoxDirty(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isWorldBoundingBoxDirty", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_boundingBox() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_boundingBox", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_worldBoundingBox() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldBoundingBox", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_boundingBoxInParentSpace() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_boundingBoxInParentSpace", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateBoundingBox() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateBoundingBox", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateWorldBoundingBox() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateWorldBoundingBox", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_worldBound() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldBound", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_localBound() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localBound", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_rect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isWorldTransformDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isWorldTransformDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isWorldTransformDirty(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isWorldTransformDirty", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isWorldTransformInverseDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isWorldTransformInverseDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isWorldTransformInverseDirty(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isWorldTransformInverseDirty", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_worldTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_worldTransformRef() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldTransformRef", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_worldTransformInverse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldTransformInverse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateWorldTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateWorldTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateWorldTransformInverse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateWorldTransformInverse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isWorldClipDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isWorldClipDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isWorldClipDirty(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isWorldClipDirty", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_worldClip() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldClip", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_worldClipMinusGroup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldClipMinusGroup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_worldClipIsInfinite() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldClipIsInfinite", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureWorldTransformAndClipUpToDate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureWorldTransformAndClipUpToDate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateWorldClip() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateWorldClip", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T CombineClipRects(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Rect parentRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineClipRects", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect, parentRect);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T SubstractBorderPadding(BNM::Structures::Unity::Rect worldRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubstractBorderPadding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldRect);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T ComputeAAAlignedBound(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* mat) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeAAAlignedBound", 2);
				return __bnm__method__(position, mat);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PseudoStates */
			template <typename T = int> T get_pseudoStates() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pseudoStates", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pseudoStates(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pseudoStates", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_containedPointerIds() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_containedPointerIds", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_containedPointerIds(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_containedPointerIds", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateHoverPseudoState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateHoverPseudoState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.PickingMode */
			template <typename T = int> T get_pickingMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pickingMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pickingMode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pickingMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_name(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_name", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_fullTypeName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fullTypeName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_typeName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_typeName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Yoga.YogaNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_yogaNode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_yogaNode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_yogaNode(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_yogaNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ComputedStyle& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_computedStyle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_computedStyle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasInlineStyle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasInlineStyle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_styleInitialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleInitialized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_styleInitialized(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_styleInitialized", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ChangeIMGUIContainerCount(int delta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeIMGUIContainerCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delta);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultAction(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T GetTooltipRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTooltipRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetTooltip(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTooltip", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Focus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Focus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetPanel(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WillChangePanel(BNM::IL2CPP::Il2CppObject* destinationPanel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WillChangePanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destinationPanel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HasChangedPanel(BNM::IL2CPP::Il2CppObject* prevPanel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasChangedPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prevPanel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendEvent(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendEvent_1(BNM::IL2CPP::Il2CppObject* e, int dispatchMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, dispatchMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T IncrementVersion(int changeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncrementVersion", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](changeType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeHierarchyChanged(int changeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeHierarchyChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](changeType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetEnabledFromHierarchyPrivate(bool state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEnabledFromHierarchyPrivate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isParentEnabledInHierarchy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isParentEnabledInHierarchy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_enabledInHierarchy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enabledInHierarchy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_enabledSelf() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enabledSelf", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_enabledSelf(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enabledSelf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetEnabled(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEnabled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PropagateEnabledToChildren(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PropagateEnabledToChildren", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_visible() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visible", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_visible(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_visible", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkDirtyRepaint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkDirtyRepaint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.UIElements.MeshGenerationContext> */
			template <typename T = void* /*GENERICTYPE*/> T get_generateVisualContent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_generateVisualContent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_generateVisualContent(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_generateVisualContent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeGenerateVisualContent(BNM::IL2CPP::Il2CppObject* mgc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeGenerateVisualContent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mgc);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetFullHierarchicalViewDataKey(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullHierarchicalViewDataKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetFullHierarchicalViewDataKey_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullHierarchicalViewDataKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OverwriteFromViewData(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverwriteFromViewData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, key);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SaveViewData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveViewData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsViewDataPersitenceSupportedOnChildren(bool existingState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsViewDataPersitenceSupportedOnChildren", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](existingState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnViewDataReady(bool enablePersistence) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnViewDataReady", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enablePersistence);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnViewDataReady_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnViewDataReady", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsPoint(BNM::Structures::Unity::Vector2 localPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsPoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localPoint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_requireMeasureFunction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_requireMeasureFunction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_requireMeasureFunction(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_requireMeasureFunction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AssignMeasureFunction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignMeasureFunction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveMeasureFunction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveMeasureFunction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T DoMeasure(float desiredWidth, int widthMode, float desiredHeight, int heightMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoMeasure", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desiredWidth, widthMode, desiredHeight, heightMode);
			}
			/* @brief Orig Type: UnityEngine.Yoga.YogaSize */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Measure(BNM::IL2CPP::Il2CppObject* node, float width, int widthMode, float height, int heightMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Measure", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, width, widthMode, height, heightMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinalizeLayout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizeLayout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetInlineRule(BNM::IL2CPP::Il2CppObject* sheet, BNM::IL2CPP::Il2CppObject* rule) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInlineRule", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sheet, rule);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetComputedStyle(BNM::IL2CPP::Il2CppObject* newStyle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetComputedStyle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newStyle);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T GetClassesForIteration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClassesForIteration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddToClassList(BNM::Structures::Mono::String* className) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToClassList", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](className);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveFromClassList(BNM::Structures::Mono::String* className) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromClassList", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](className);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnableInClassList(BNM::Structures::Mono::String* className, bool enable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableInClassList", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](className, enable);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ClassListContains(BNM::Structures::Mono::String* cls) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClassListContains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cls);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperty(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperty", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetProperty(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProperty", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasProperty(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasProperty", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetPropertyInternal(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetPropertyInternal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CheckUserKeyArgument(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckUserKeyArgument", 1);
				return __bnm__method__(key);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetPropertyInternal(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPropertyInternal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateCursorStyle(int64_t eventType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCursorStyle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventType);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement/RenderTargetMode */
			template <typename T = int> T get_subRenderTargetMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_subRenderTargetMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement/TypeData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_typeData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_typeData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.IExperimentalFeatures */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_experimental() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_experimental", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.Experimental.ITransitionAnimations */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IExperimentalFeatures_get_animation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IExperimentalFeatures.get_animation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement/Hierarchy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_hierarchy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hierarchy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_hierarchy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hierarchy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isRootVisualContainer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isRootVisualContainer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isRootVisualContainer(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isRootVisualContainer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disableClipping() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disableClipping", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disableClipping(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disableClipping", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldClip() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldClip", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T get_parent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_parent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.BaseVisualElementPanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_elementPanel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_elementPanel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_elementPanel(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_elementPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IPanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_panel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_panel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T get_contentContainer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contentContainer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_visualTreeAssetSource(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_visualTreeAssetSource", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(UnityEngine::UIElements::VisualElement* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Insert(int index, UnityEngine::UIElements::VisualElement* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T ElementAt(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ElementAt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T get_Item(int key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_childCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_childCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T IndexOf(UnityEngine::UIElements::VisualElement* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T ElementAtTreePath(void* /*GENERICTYPE*/ childIndexes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ElementAtTreePath", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](childIndexes);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FindElementInTree(UnityEngine::UIElements::VisualElement* element, void* /*GENERICTYPE*/ outChildIndexes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindElementInTree", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, outChildIndexes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BringToFront() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BringToFront", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendToBack() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendToBack", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PlaceBehind(UnityEngine::UIElements::VisualElement* sibling) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaceBehind", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sibling);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveFromHierarchy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromHierarchy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Contains(UnityEngine::UIElements::VisualElement* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GatherAllChildren(void* /*GENERICTYPE*/ elements) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GatherAllChildren", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](elements);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T FindCommonAncestor(UnityEngine::UIElements::VisualElement* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCommonAncestor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T GetRoot() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRoot", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T GetRootVisualContainer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootVisualContainer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T GetNextElementDepthFirst() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextElementDepthFirst", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T GetPreviousElementDepthFirst() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreviousElementDepthFirst", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = UnityEngine::UIElements::VisualElement*> T RetargetElement(UnityEngine::UIElements::VisualElement* retargetAgainst) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RetargetElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](retargetAgainst);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IStyle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_style() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_style", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ICustomStyle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_customStyle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_customStyle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElementStyleSheetSet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_styleSheets() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleSheets", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddStyleSheetPath(BNM::Structures::Mono::String* sheetPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddStyleSheetPath", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sheetPath);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleFloat */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ResolveLengthValue(BNM::IL2CPP::Il2CppObject* length, bool isRow) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveLengthValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length, isRow);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T ResolveTranslate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveTranslate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T ResolveTransformOrigin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveTransformOrigin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T ResolveRotation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveRotation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T ResolveScale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveScale", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElementAnimationSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAnimationSystem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAnimationSystem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterAnimation(BNM::IL2CPP::Il2CppObject* anim) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterAnimation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anim);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterAnimation(BNM::IL2CPP::Il2CppObject* anim) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterAnimation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anim);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterRunningAnimations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterRunningAnimations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterRunningAnimations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterRunningAnimations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.Experimental.ValueAnimation`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T StartAnimation(void* /*GENERICTYPE*/ anim, void* /*GENERICTYPE*/ fromValueGetter, void* to, int durationMs, void* /*GENERICTYPE*/ onValueChanged) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartAnimation", 5);
				return __bnm__method__(anim, fromValueGetter, to, durationMs, onValueChanged);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AssignStyleValues(UnityEngine::UIElements::VisualElement* ve, BNM::IL2CPP::Il2CppObject* src) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignStyleValues", 2);
				return __bnm__method__(ve, src);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Experimental.StyleValues */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadCurrentValues(UnityEngine::UIElements::VisualElement* ve, BNM::IL2CPP::Il2CppObject* targetValuesToRead) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCurrentValues", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, targetValuesToRead);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Experimental.ValueAnimation`1<UnityEngine.UIElements.Experimental.StyleValues> */
			template <typename T = void* /*GENERICTYPE*/> T UnityEngine_UIElements_Experimental_ITransitionAnimations_Start(BNM::IL2CPP::Il2CppObject* to, int durationMs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.Experimental.ITransitionAnimations.Start", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](to, durationMs);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Experimental.ValueAnimation`1<UnityEngine.UIElements.Experimental.StyleValues> */
			template <typename T = void* /*GENERICTYPE*/> T Start(void* /*GENERICTYPE*/ fromValueGetter, BNM::IL2CPP::Il2CppObject* to, int durationMs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromValueGetter, to, durationMs);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IResolvedStyle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_resolvedStyle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_resolvedStyle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T UnityEngine_UIElements_IResolvedStyle_get_backgroundColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_backgroundColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T UnityEngine_UIElements_IResolvedStyle_get_borderBottomColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_borderBottomColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_borderBottomLeftRadius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_borderBottomLeftRadius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_borderBottomRightRadius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_borderBottomWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_borderBottomWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T UnityEngine_UIElements_IResolvedStyle_get_borderLeftColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_borderLeftColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_borderLeftWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_borderLeftWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T UnityEngine_UIElements_IResolvedStyle_get_borderRightColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_borderRightColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_borderRightWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_borderRightWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T UnityEngine_UIElements_IResolvedStyle_get_borderTopColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_borderTopColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_borderTopLeftRadius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_borderTopLeftRadius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_borderTopRightRadius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_borderTopRightRadius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_borderTopWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_borderTopWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_bottom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_bottom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T UnityEngine_UIElements_IResolvedStyle_get_color() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_color", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.DisplayStyle */
			template <typename T = int> T UnityEngine_UIElements_IResolvedStyle_get_display() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_display", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_flexGrow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_flexGrow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_flexShrink() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_flexShrink", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_height() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_height", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_left() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_left", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_marginBottom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_marginBottom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_marginLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_marginLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_marginRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_marginRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_marginTop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_marginTop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleFloat */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IResolvedStyle_get_minHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_minHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleFloat */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IResolvedStyle_get_minWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_minWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_opacity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_opacity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_paddingBottom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_paddingBottom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_paddingLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_paddingLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_paddingRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_paddingRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_paddingTop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_paddingTop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_right() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_right", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.Scale */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IResolvedStyle_get_scale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_scale", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_top() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_top", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T UnityEngine_UIElements_IResolvedStyle_get_transformOrigin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_transformOrigin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T UnityEngine_UIElements_IResolvedStyle_get_translate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_translate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T UnityEngine_UIElements_IResolvedStyle_get_unityBackgroundImageTintColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_unityBackgroundImageTintColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T UnityEngine_UIElements_IResolvedStyle_get_unitySliceLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_unitySliceLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T UnityEngine_UIElements_IResolvedStyle_get_unitySliceRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_unitySliceRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T UnityEngine_UIElements_IResolvedStyle_get_unityTextOutlineColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_unityTextOutlineColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_unityTextOutlineWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_unityTextOutlineWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.Visibility */
			template <typename T = int> T UnityEngine_UIElements_IResolvedStyle_get_visibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_visibility", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.WhiteSpace */
			template <typename T = int> T UnityEngine_UIElements_IResolvedStyle_get_whiteSpace() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_whiteSpace", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T UnityEngine_UIElements_IResolvedStyle_get_width() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IResolvedStyle.get_width", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Yoga.YogaSize */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AssignMeasureFunctionb__281_0(BNM::IL2CPP::Il2CppObject* node, float f, int mode, float f1, int heightMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<AssignMeasureFunction>b__281_0", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, f, mode, f1, heightMode);
			}
			
		};
	}
}
