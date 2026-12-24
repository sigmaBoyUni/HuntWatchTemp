#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Yoga {
		class YogaNode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Yoga", "YogaNode", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T _ygNode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ygNode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set__ygNode(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("_ygNode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Yoga.YogaConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _config() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_config");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Yoga.YogaConfig */
			void set__config(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_config");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.WeakReference */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _parent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.WeakReference */
			void set__parent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Yoga.YogaNode> */
			template <typename T = void* /*GENERICTYPE*/> T _children() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_children");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Yoga.YogaNode> */
			void set__children(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_children");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Yoga.MeasureFunction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _measureFunction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_measureFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Yoga.MeasureFunction */
			void set__measureFunction(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_measureFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Yoga.BaselineFunction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _baselineFunction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_baselineFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Yoga.BaselineFunction */
			void set__baselineFunction(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_baselineFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__data(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Left(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Left", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Top(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Top", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Right(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Right", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Bottom(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Bottom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetStylePosition(int edge, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStylePosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MarginLeft(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MarginLeft", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MarginTop(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MarginTop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MarginRight(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MarginRight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MarginBottom(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MarginBottom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetStyleMargin(int edge, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStyleMargin", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PaddingLeft(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PaddingLeft", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PaddingTop(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PaddingTop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PaddingRight(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PaddingRight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PaddingBottom(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PaddingBottom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetStylePadding(int edge, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStylePadding", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BorderLeftWidth(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BorderLeftWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BorderTopWidth(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BorderTopWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BorderRightWidth(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BorderRightWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BorderBottomWidth(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BorderBottomWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutMarginLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutMarginLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutMarginTop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutMarginTop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutMarginRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutMarginRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutMarginBottom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutMarginBottom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutPaddingLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutPaddingLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutPaddingTop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutPaddingTop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutPaddingRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutPaddingRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutPaddingBottom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutPaddingBottom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutBorderLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutBorderLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutBorderTop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutBorderTop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutBorderRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutBorderRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutBorderBottom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutBorderBottom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Config(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Config", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasNewLayout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasNewLayout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsMeasureDefined() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsMeasureDefined", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsBaselineDefined() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsBaselineDefined", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyStyle(UnityEngine::Yoga::YogaNode* srcNode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyStyle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](srcNode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FlexDirection(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FlexDirection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_JustifyContent(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_JustifyContent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Display(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Display", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AlignItems(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AlignItems", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AlignSelf(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AlignSelf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AlignContent(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AlignContent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PositionType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PositionType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Wrap(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Wrap", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Flex(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Flex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FlexGrow(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FlexGrow", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FlexShrink(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FlexShrink", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FlexBasis(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FlexBasis", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Width(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Width", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Height(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Height", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxWidth(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxHeight(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MinWidth(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MinWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MinHeight(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MinHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutX() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutX", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutY() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutY", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutBottom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutBottom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_LayoutHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayoutHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Overflow(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Overflow", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkLayoutSeen() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkLayoutSeen", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Insert(int index, UnityEngine::Yoga::YogaNode* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveAt(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetMeasureFunction(BNM::IL2CPP::Il2CppObject* measureFunction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMeasureFunction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](measureFunction);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalculateLayout(float width, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLayout", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, height);
			}
			/* @brief Orig Type: UnityEngine.Yoga.YogaSize */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MeasureInternal(UnityEngine::Yoga::YogaNode* node, float width, int widthMode, float height, int heightMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeasureInternal", 5);
				return __bnm__method__(node, width, widthMode, height, heightMode);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T BaselineInternal(UnityEngine::Yoga::YogaNode* node, float width, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BaselineInternal", 3);
				return __bnm__method__(node, width, height);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<UnityEngine.Yoga.YogaNode> */
			template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
