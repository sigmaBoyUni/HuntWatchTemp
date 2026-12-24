#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class LayoutUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "LayoutUtility", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetMinSize(BNM::IL2CPP::Il2CppObject* rect, int axis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMinSize", 2);
				return __bnm__method__(rect, axis);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetPreferredSize(BNM::IL2CPP::Il2CppObject* rect, int axis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredSize", 2);
				return __bnm__method__(rect, axis);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetFlexibleSize(BNM::IL2CPP::Il2CppObject* rect, int axis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFlexibleSize", 2);
				return __bnm__method__(rect, axis);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetMinWidth(BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMinWidth", 1);
				return __bnm__method__(rect);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetPreferredWidth(BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredWidth", 1);
				return __bnm__method__(rect);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetFlexibleWidth(BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFlexibleWidth", 1);
				return __bnm__method__(rect);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetMinHeight(BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMinHeight", 1);
				return __bnm__method__(rect);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetPreferredHeight(BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredHeight", 1);
				return __bnm__method__(rect);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetFlexibleHeight(BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFlexibleHeight", 1);
				return __bnm__method__(rect);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetLayoutProperty(BNM::IL2CPP::Il2CppObject* rect, void* /*GENERICTYPE*/ property, float defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLayoutProperty", 3);
				return __bnm__method__(rect, property, defaultValue);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetLayoutProperty_1(BNM::IL2CPP::Il2CppObject* rect, void* /*GENERICTYPE*/ property, float defaultValue, BNM::IL2CPP::Il2CppObject** source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLayoutProperty", 4);
				return __bnm__method__(rect, property, defaultValue, source);
			}
			
		};
	}
}
