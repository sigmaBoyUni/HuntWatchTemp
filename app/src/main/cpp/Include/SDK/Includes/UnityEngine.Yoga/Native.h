#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Yoga {
		class Native

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Yoga", "Native", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T YGNodeNewWithConfig(BNM::Types::nuint config) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeNewWithConfig");
				return (T)__bnm__method__(config);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeFree(BNM::Types::nuint ygNode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("YGNodeFree", 1);
				return __bnm__method__(ygNode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeFreeInternal(BNM::Types::nuint ygNode) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeFreeInternal");
				return (T)__bnm__method__(ygNode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGSetManagedObject(BNM::Types::nuint ygNode, BNM::IL2CPP::Il2CppObject* node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGSetManagedObject");
				return (T)__bnm__method__(ygNode, node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeSetConfig(BNM::Types::nuint ygNode, BNM::Types::nuint config) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeSetConfig");
				return (T)__bnm__method__(ygNode, config);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T YGConfigGetDefault() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Yoga::Native::YGConfigGetDefault");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T YGConfigNew() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Yoga::Native::YGConfigNew");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGConfigFree(BNM::Types::nuint config) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("YGConfigFree", 1);
				return __bnm__method__(config);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGConfigFreeInternal(BNM::Types::nuint config) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGConfigFreeInternal");
				return (T)__bnm__method__(config);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGConfigSetUseWebDefaults(BNM::Types::nuint config, bool useWebDefaults) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGConfigSetUseWebDefaults");
				return (T)__bnm__method__(config, useWebDefaults);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T YGConfigGetUseWebDefaults(BNM::Types::nuint config) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGConfigGetUseWebDefaults");
				return (T)__bnm__method__(config);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGConfigSetPointScaleFactor(BNM::Types::nuint config, float pixelsInPoint) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGConfigSetPointScaleFactor");
				return (T)__bnm__method__(config, pixelsInPoint);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeInsertChild(BNM::Types::nuint node, BNM::Types::nuint child, BNM::Types::uint index) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeInsertChild");
				return (T)__bnm__method__(node, child, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeRemoveChild(BNM::Types::nuint node, BNM::Types::nuint child) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeRemoveChild");
				return (T)__bnm__method__(node, child);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeCalculateLayout(BNM::Types::nuint node, float availableWidth, float availableHeight, int parentDirection) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float, float, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeCalculateLayout");
				return (T)__bnm__method__(node, availableWidth, availableHeight, parentDirection);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeMarkDirty(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeMarkDirty");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T YGNodeIsDirty(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeIsDirty");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeCopyStyle(BNM::Types::nuint dstNode, BNM::Types::nuint srcNode) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeCopyStyle");
				return (T)__bnm__method__(dstNode, srcNode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeSetMeasureFunc(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeSetMeasureFunc");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeRemoveMeasureFunc(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeRemoveMeasureFunc");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeMeasureInvoke(BNM::IL2CPP::Il2CppObject* node, float width, int widthMode, float height, int heightMode, BNM::Types::nuint returnValueAddress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("YGNodeMeasureInvoke", 6);
				return __bnm__method__(node, width, widthMode, height, heightMode, returnValueAddress);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeBaselineInvoke(BNM::IL2CPP::Il2CppObject* node, float width, float height, BNM::Types::nuint returnValueAddress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("YGNodeBaselineInvoke", 4);
				return __bnm__method__(node, width, height, returnValueAddress);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeSetHasNewLayout(BNM::Types::nuint node, bool hasNewLayout) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, bool))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeSetHasNewLayout");
				return (T)__bnm__method__(node, hasNewLayout);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T YGNodeGetHasNewLayout(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeGetHasNewLayout");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: UnityEngine.Yoga.YogaDirection */
			template <typename T = int> static T YGNodeStyleGetDirection(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleGetDirection");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetFlexDirection(BNM::Types::nuint node, int flexDirection) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetFlexDirection");
				return (T)__bnm__method__(node, flexDirection);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetJustifyContent(BNM::Types::nuint node, int justifyContent) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetJustifyContent");
				return (T)__bnm__method__(node, justifyContent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetAlignContent(BNM::Types::nuint node, int alignContent) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetAlignContent");
				return (T)__bnm__method__(node, alignContent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetAlignItems(BNM::Types::nuint node, int alignItems) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetAlignItems");
				return (T)__bnm__method__(node, alignItems);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetAlignSelf(BNM::Types::nuint node, int alignSelf) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetAlignSelf");
				return (T)__bnm__method__(node, alignSelf);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetPositionType(BNM::Types::nuint node, int positionType) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetPositionType");
				return (T)__bnm__method__(node, positionType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetFlexWrap(BNM::Types::nuint node, int flexWrap) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetFlexWrap");
				return (T)__bnm__method__(node, flexWrap);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetOverflow(BNM::Types::nuint node, int flexWrap) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetOverflow");
				return (T)__bnm__method__(node, flexWrap);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetDisplay(BNM::Types::nuint node, int display) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetDisplay");
				return (T)__bnm__method__(node, display);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetFlex(BNM::Types::nuint node, float flex) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetFlex");
				return (T)__bnm__method__(node, flex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetFlexGrow(BNM::Types::nuint node, float flexGrow) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetFlexGrow");
				return (T)__bnm__method__(node, flexGrow);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetFlexShrink(BNM::Types::nuint node, float flexShrink) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetFlexShrink");
				return (T)__bnm__method__(node, flexShrink);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetFlexBasis(BNM::Types::nuint node, float flexBasis) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetFlexBasis");
				return (T)__bnm__method__(node, flexBasis);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetFlexBasisPercent(BNM::Types::nuint node, float flexBasis) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetFlexBasisPercent");
				return (T)__bnm__method__(node, flexBasis);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetFlexBasisAuto(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetFlexBasisAuto");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetWidth(BNM::Types::nuint node, float width) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetWidth");
				return (T)__bnm__method__(node, width);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetWidthPercent(BNM::Types::nuint node, float width) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetWidthPercent");
				return (T)__bnm__method__(node, width);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetWidthAuto(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetWidthAuto");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetHeight(BNM::Types::nuint node, float height) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetHeight");
				return (T)__bnm__method__(node, height);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetHeightPercent(BNM::Types::nuint node, float height) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetHeightPercent");
				return (T)__bnm__method__(node, height);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetHeightAuto(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetHeightAuto");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetMinWidth(BNM::Types::nuint node, float minWidth) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetMinWidth");
				return (T)__bnm__method__(node, minWidth);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetMinWidthPercent(BNM::Types::nuint node, float minWidth) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetMinWidthPercent");
				return (T)__bnm__method__(node, minWidth);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetMinHeight(BNM::Types::nuint node, float minHeight) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetMinHeight");
				return (T)__bnm__method__(node, minHeight);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetMinHeightPercent(BNM::Types::nuint node, float minHeight) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetMinHeightPercent");
				return (T)__bnm__method__(node, minHeight);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetMaxWidth(BNM::Types::nuint node, float maxWidth) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetMaxWidth");
				return (T)__bnm__method__(node, maxWidth);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetMaxWidthPercent(BNM::Types::nuint node, float maxWidth) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetMaxWidthPercent");
				return (T)__bnm__method__(node, maxWidth);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetMaxHeight(BNM::Types::nuint node, float maxHeight) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetMaxHeight");
				return (T)__bnm__method__(node, maxHeight);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetMaxHeightPercent(BNM::Types::nuint node, float maxHeight) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetMaxHeightPercent");
				return (T)__bnm__method__(node, maxHeight);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetPosition(BNM::Types::nuint node, int edge, float position) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetPosition");
				return (T)__bnm__method__(node, edge, position);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetPositionPercent(BNM::Types::nuint node, int edge, float position) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetPositionPercent");
				return (T)__bnm__method__(node, edge, position);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetMargin(BNM::Types::nuint node, int edge, float margin) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetMargin");
				return (T)__bnm__method__(node, edge, margin);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetMarginPercent(BNM::Types::nuint node, int edge, float margin) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetMarginPercent");
				return (T)__bnm__method__(node, edge, margin);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetMarginAuto(BNM::Types::nuint node, int edge) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetMarginAuto");
				return (T)__bnm__method__(node, edge);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetPadding(BNM::Types::nuint node, int edge, float padding) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetPadding");
				return (T)__bnm__method__(node, edge, padding);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetPaddingPercent(BNM::Types::nuint node, int edge, float padding) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetPaddingPercent");
				return (T)__bnm__method__(node, edge, padding);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T YGNodeStyleSetBorder(BNM::Types::nuint node, int edge, float border) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, float))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeStyleSetBorder");
				return (T)__bnm__method__(node, edge, border);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T YGNodeLayoutGetLeft(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeLayoutGetLeft");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T YGNodeLayoutGetTop(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeLayoutGetTop");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T YGNodeLayoutGetRight(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeLayoutGetRight");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T YGNodeLayoutGetBottom(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeLayoutGetBottom");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T YGNodeLayoutGetWidth(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeLayoutGetWidth");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T YGNodeLayoutGetHeight(BNM::Types::nuint node) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeLayoutGetHeight");
				return (T)__bnm__method__(node);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T YGNodeLayoutGetMargin(BNM::Types::nuint node, int edge) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeLayoutGetMargin");
				return (T)__bnm__method__(node, edge);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T YGNodeLayoutGetPadding(BNM::Types::nuint node, int edge) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeLayoutGetPadding");
				return (T)__bnm__method__(node, edge);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T YGNodeLayoutGetBorder(BNM::Types::nuint node, int edge) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.Yoga::Native::YGNodeLayoutGetBorder");
				return (T)__bnm__method__(node, edge);
			}
			
		};
	}
}
