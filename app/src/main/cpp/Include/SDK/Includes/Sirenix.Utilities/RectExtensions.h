#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class RectExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "RectExtensions", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T TakeFromDir(BNM::IL2CPP::Il2CppObject* rect, float width, int direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TakeFromDir", 3);
				return __bnm__method__(rect, width, direction);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T TakeFromLeft(BNM::IL2CPP::Il2CppObject* rect, float width) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TakeFromLeft", 2);
				return __bnm__method__(rect, width);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T TakeFromRight(BNM::IL2CPP::Il2CppObject* rect, float width) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TakeFromRight", 2);
				return __bnm__method__(rect, width);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T TakeFromTop(BNM::IL2CPP::Il2CppObject* rect, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TakeFromTop", 2);
				return __bnm__method__(rect, height);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T TakeFromBottom(BNM::IL2CPP::Il2CppObject* rect, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TakeFromBottom", 2);
				return __bnm__method__(rect, height);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetWidth(BNM::Structures::Unity::Rect rect, float width) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWidth", 2);
				return __bnm__method__(rect, width);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetHeight(BNM::Structures::Unity::Rect rect, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHeight", 2);
				return __bnm__method__(rect, height);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetSize(BNM::Structures::Unity::Rect rect, float width, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSize", 3);
				return __bnm__method__(rect, width, height);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetSize_1(BNM::Structures::Unity::Rect rect, float widthAndHeight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSize", 2);
				return __bnm__method__(rect, widthAndHeight);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetSize_2(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSize", 2);
				return __bnm__method__(rect, size);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T HorizontalPadding(BNM::Structures::Unity::Rect rect, float padding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HorizontalPadding", 2);
				return __bnm__method__(rect, padding);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T HorizontalPadding_1(BNM::Structures::Unity::Rect rect, float left, float right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HorizontalPadding", 3);
				return __bnm__method__(rect, left, right);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T VerticalPadding(BNM::Structures::Unity::Rect rect, float padding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerticalPadding", 2);
				return __bnm__method__(rect, padding);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T VerticalPadding_1(BNM::Structures::Unity::Rect rect, float top, float bottom) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerticalPadding", 3);
				return __bnm__method__(rect, top, bottom);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T Padding(BNM::Structures::Unity::Rect rect, float padding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Padding", 2);
				return __bnm__method__(rect, padding);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T Padding_1(BNM::Structures::Unity::Rect rect, float horizontal, float vertical) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Padding", 3);
				return __bnm__method__(rect, horizontal, vertical);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T Padding_2(BNM::Structures::Unity::Rect rect, float left, float right, float top, float bottom) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Padding", 5);
				return __bnm__method__(rect, left, right, top, bottom);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AlignLeft(BNM::Structures::Unity::Rect rect, float width) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignLeft", 2);
				return __bnm__method__(rect, width);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AlignCenter(BNM::Structures::Unity::Rect rect, float width) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignCenter", 2);
				return __bnm__method__(rect, width);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AlignCenter_1(BNM::Structures::Unity::Rect rect, float width, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignCenter", 3);
				return __bnm__method__(rect, width, height);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AlignRight(BNM::Structures::Unity::Rect rect, float width) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignRight", 2);
				return __bnm__method__(rect, width);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AlignRight_1(BNM::Structures::Unity::Rect rect, float width, bool clamp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignRight", 3);
				return __bnm__method__(rect, width, clamp);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AlignTop(BNM::Structures::Unity::Rect rect, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignTop", 2);
				return __bnm__method__(rect, height);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AlignMiddle(BNM::Structures::Unity::Rect rect, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignMiddle", 2);
				return __bnm__method__(rect, height);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AlignBottom(BNM::Structures::Unity::Rect rect, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignBottom", 2);
				return __bnm__method__(rect, height);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AlignCenterX(BNM::Structures::Unity::Rect rect, float width) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignCenterX", 2);
				return __bnm__method__(rect, width);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AlignCenterY(BNM::Structures::Unity::Rect rect, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignCenterY", 2);
				return __bnm__method__(rect, height);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AlignCenterXY(BNM::Structures::Unity::Rect rect, float size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignCenterXY", 2);
				return __bnm__method__(rect, size);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AlignCenterXY_1(BNM::Structures::Unity::Rect rect, float width, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignCenterXY", 3);
				return __bnm__method__(rect, width, height);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T Expand(BNM::Structures::Unity::Rect rect, float expand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Expand", 2);
				return __bnm__method__(rect, expand);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T Expand_1(BNM::Structures::Unity::Rect rect, float horizontal, float vertical) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Expand", 3);
				return __bnm__method__(rect, horizontal, vertical);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T Expand_2(BNM::Structures::Unity::Rect rect, float left, float right, float top, float bottom) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Expand", 5);
				return __bnm__method__(rect, left, right, top, bottom);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T Split(BNM::Structures::Unity::Rect rect, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Split", 3);
				return __bnm__method__(rect, index, count);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SplitVertical(BNM::Structures::Unity::Rect rect, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitVertical", 3);
				return __bnm__method__(rect, index, count);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SplitGrid(BNM::Structures::Unity::Rect rect, float width, float height, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitGrid", 4);
				return __bnm__method__(rect, width, height, index);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SplitTableGrid(BNM::Structures::Unity::Rect rect, int columnCount, float rowHeight, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitTableGrid", 4);
				return __bnm__method__(rect, columnCount, rowHeight, index);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetCenterX(BNM::Structures::Unity::Rect rect, float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCenterX", 2);
				return __bnm__method__(rect, x);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetCenterY(BNM::Structures::Unity::Rect rect, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCenterY", 2);
				return __bnm__method__(rect, y);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetCenter(BNM::Structures::Unity::Rect rect, float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCenter", 3);
				return __bnm__method__(rect, x, y);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetCenter_1(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 center) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCenter", 2);
				return __bnm__method__(rect, center);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetPosition(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPosition", 2);
				return __bnm__method__(rect, position);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T ResetPosition(BNM::Structures::Unity::Rect rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetPosition", 1);
				return __bnm__method__(rect);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AddPosition(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 move) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPosition", 2);
				return __bnm__method__(rect, move);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AddPosition_1(BNM::Structures::Unity::Rect rect, float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPosition", 3);
				return __bnm__method__(rect, x, y);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetX(BNM::Structures::Unity::Rect rect, float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetX", 2);
				return __bnm__method__(rect, x);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AddX(BNM::Structures::Unity::Rect rect, float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddX", 2);
				return __bnm__method__(rect, x);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SubX(BNM::Structures::Unity::Rect rect, float x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubX", 2);
				return __bnm__method__(rect, x);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetY(BNM::Structures::Unity::Rect rect, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetY", 2);
				return __bnm__method__(rect, y);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AddY(BNM::Structures::Unity::Rect rect, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddY", 2);
				return __bnm__method__(rect, y);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SubY(BNM::Structures::Unity::Rect rect, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubY", 2);
				return __bnm__method__(rect, y);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetMin(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 min) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMin", 2);
				return __bnm__method__(rect, min);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AddMin(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMin", 2);
				return __bnm__method__(rect, $value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SubMin(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubMin", 2);
				return __bnm__method__(rect, $value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetMax(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 max) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMax", 2);
				return __bnm__method__(rect, max);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AddMax(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMax", 2);
				return __bnm__method__(rect, $value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SubMax(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubMax", 2);
				return __bnm__method__(rect, $value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetXMin(BNM::Structures::Unity::Rect rect, float xMin) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetXMin", 2);
				return __bnm__method__(rect, xMin);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AddXMin(BNM::Structures::Unity::Rect rect, float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddXMin", 2);
				return __bnm__method__(rect, $value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SubXMin(BNM::Structures::Unity::Rect rect, float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubXMin", 2);
				return __bnm__method__(rect, $value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetXMax(BNM::Structures::Unity::Rect rect, float xMax) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetXMax", 2);
				return __bnm__method__(rect, xMax);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AddXMax(BNM::Structures::Unity::Rect rect, float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddXMax", 2);
				return __bnm__method__(rect, $value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SubXMax(BNM::Structures::Unity::Rect rect, float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubXMax", 2);
				return __bnm__method__(rect, $value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetYMin(BNM::Structures::Unity::Rect rect, float yMin) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetYMin", 2);
				return __bnm__method__(rect, yMin);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AddYMin(BNM::Structures::Unity::Rect rect, float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddYMin", 2);
				return __bnm__method__(rect, $value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SubYMin(BNM::Structures::Unity::Rect rect, float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubYMin", 2);
				return __bnm__method__(rect, $value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SetYMax(BNM::Structures::Unity::Rect rect, float yMax) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetYMax", 2);
				return __bnm__method__(rect, yMax);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T AddYMax(BNM::Structures::Unity::Rect rect, float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddYMax", 2);
				return __bnm__method__(rect, $value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T SubYMax(BNM::Structures::Unity::Rect rect, float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubYMax", 2);
				return __bnm__method__(rect, $value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T MinWidth(BNM::Structures::Unity::Rect rect, float minWidth) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinWidth", 2);
				return __bnm__method__(rect, minWidth);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T MaxWidth(BNM::Structures::Unity::Rect rect, float maxWidth) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxWidth", 2);
				return __bnm__method__(rect, maxWidth);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T MinHeight(BNM::Structures::Unity::Rect rect, float minHeight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinHeight", 2);
				return __bnm__method__(rect, minHeight);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T MaxHeight(BNM::Structures::Unity::Rect rect, float maxHeight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxHeight", 2);
				return __bnm__method__(rect, maxHeight);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T ExpandTo(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandTo", 2);
				return __bnm__method__(rect, pos);
			}
			
		};
	}
}
