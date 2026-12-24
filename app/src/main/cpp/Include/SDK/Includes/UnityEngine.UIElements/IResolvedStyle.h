#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IResolvedStyle
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IResolvedStyle", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_backgroundColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_backgroundColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_borderBottomColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderBottomColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_borderBottomLeftRadius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderBottomLeftRadius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_borderBottomRightRadius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderBottomRightRadius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_borderBottomWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderBottomWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_borderLeftColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderLeftColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_borderLeftWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderLeftWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_borderRightColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderRightColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_borderRightWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderRightWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_borderTopColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderTopColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_borderTopLeftRadius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderTopLeftRadius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_borderTopRightRadius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderTopRightRadius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_borderTopWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderTopWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_bottom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bottom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_color() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_color", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.DisplayStyle */
			template <typename T = int> T get_display() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_display", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_flexGrow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexGrow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_flexShrink() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexShrink", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_height() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_height", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_left() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_left", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_marginBottom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginBottom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_marginLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_marginRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_marginTop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginTop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleFloat */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_minHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleFloat */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_minWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_opacity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_opacity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_paddingBottom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_paddingBottom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_paddingLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_paddingLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_paddingRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_paddingRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_paddingTop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_paddingTop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_right() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_right", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.Scale */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scale", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_top() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_top", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_transformOrigin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transformOrigin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_translate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_translate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_unityBackgroundImageTintColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityBackgroundImageTintColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_unitySliceLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unitySliceLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_unitySliceRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unitySliceRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_unityTextOutlineColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityTextOutlineColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_unityTextOutlineWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityTextOutlineWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.Visibility */
			template <typename T = int> T get_visibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visibility", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.WhiteSpace */
			template <typename T = int> T get_whiteSpace() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_whiteSpace", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_width() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_width", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
