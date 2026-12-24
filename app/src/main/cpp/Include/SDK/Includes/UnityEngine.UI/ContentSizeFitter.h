#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class ContentSizeFitter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "ContentSizeFitter", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.ContentSizeFitter/FitMode */
			template <typename T = int> T m_HorizontalFit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HorizontalFit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ContentSizeFitter/FitMode */
			void set_m_HorizontalFit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HorizontalFit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ContentSizeFitter/FitMode */
			template <typename T = int> T m_VerticalFit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VerticalFit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ContentSizeFitter/FitMode */
			void set_m_VerticalFit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_VerticalFit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Rect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Rect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_Rect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Rect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.DrivenRectTransformTracker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Tracker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Tracker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.DrivenRectTransformTracker */
			void set_m_Tracker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Tracker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.ContentSizeFitter/FitMode */
			template <typename T = int> T get_horizontalFit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalFit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_horizontalFit(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalFit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.ContentSizeFitter/FitMode */
			template <typename T = int> T get_verticalFit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalFit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_verticalFit(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalFit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rectTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectTransform", 0);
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
			template <typename T = void> T OnRectTransformDimensionsChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRectTransformDimensionsChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSelfFittingAlongAxis(int axis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSelfFittingAlongAxis", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLayoutHorizontal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayoutHorizontal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLayoutVertical() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayoutVertical", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
