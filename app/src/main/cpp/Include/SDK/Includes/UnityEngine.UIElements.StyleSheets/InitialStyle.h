#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			class InitialStyle

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "InitialStyle", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.UIElements.ComputedStyle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_InitialStyle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InitialStyle");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.ComputedStyle */
				static void set_s_InitialStyle(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_InitialStyle");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.UIElements.ComputedStyle& */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Get() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.ComputedStyle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Acquire() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Align */
				template <typename T = int> static T get_alignContent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_alignContent", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Align */
				template <typename T = int> static T get_alignItems() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_alignItems", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Align */
				template <typename T = int> static T get_alignSelf() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_alignSelf", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T get_backgroundColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_backgroundColor", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Background */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_backgroundImage() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_backgroundImage", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T get_borderBottomColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderBottomColor", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_borderBottomLeftRadius() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderBottomLeftRadius", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_borderBottomRightRadius() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderBottomRightRadius", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T get_borderBottomWidth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderBottomWidth", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T get_borderLeftColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderLeftColor", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T get_borderLeftWidth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderLeftWidth", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T get_borderRightColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderRightColor", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T get_borderRightWidth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderRightWidth", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T get_borderTopColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderTopColor", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_borderTopLeftRadius() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderTopLeftRadius", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_borderTopRightRadius() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderTopRightRadius", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T get_borderTopWidth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_borderTopWidth", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_bottom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bottom", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T get_color() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_color", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Cursor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_cursor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cursor", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.DisplayStyle */
				template <typename T = int> static T get_display() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_display", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_flexBasis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexBasis", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.FlexDirection */
				template <typename T = int> static T get_flexDirection() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexDirection", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T get_flexGrow() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexGrow", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T get_flexShrink() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexShrink", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Wrap */
				template <typename T = int> static T get_flexWrap() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexWrap", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_fontSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontSize", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_height() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_height", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Justify */
				template <typename T = int> static T get_justifyContent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_justifyContent", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_left() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_left", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_letterSpacing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_letterSpacing", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_marginBottom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginBottom", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_marginLeft() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginLeft", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_marginRight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginRight", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_marginTop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginTop", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_maxHeight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxHeight", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_maxWidth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxWidth", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_minHeight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minHeight", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_minWidth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minWidth", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T get_opacity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_opacity", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.OverflowInternal */
				template <typename T = int> static T get_overflow() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overflow", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_paddingBottom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_paddingBottom", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_paddingLeft() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_paddingLeft", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_paddingRight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_paddingRight", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_paddingTop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_paddingTop", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Position */
				template <typename T = int> static T get_position() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_right() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_right", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Rotate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_rotate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotate", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Scale */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_scale() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scale", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.TextOverflow */
				template <typename T = int> static T get_textOverflow() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textOverflow", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.TextShadow */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_textShadow() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textShadow", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_top() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_top", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.TransformOrigin */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_transformOrigin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transformOrigin", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.TimeValue> */
				template <typename T = void* /*GENERICTYPE*/> static T get_transitionDelay() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transitionDelay", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.TimeValue> */
				template <typename T = void* /*GENERICTYPE*/> static T get_transitionDuration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transitionDuration", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StylePropertyName> */
				template <typename T = void* /*GENERICTYPE*/> static T get_transitionProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transitionProperty", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.EasingFunction> */
				template <typename T = void* /*GENERICTYPE*/> static T get_transitionTimingFunction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transitionTimingFunction", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Translate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_translate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_translate", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T get_unityBackgroundImageTintColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityBackgroundImageTintColor", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.ScaleMode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_unityBackgroundScaleMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityBackgroundScaleMode", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.Font */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_unityFont() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityFont", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.FontDefinition */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_unityFontDefinition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityFontDefinition", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.FontStyle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_unityFontStyleAndWeight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityFontStyleAndWeight", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.OverflowClipBox */
				template <typename T = int> static T get_unityOverflowClipBox() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityOverflowClipBox", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_unityParagraphSpacing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityParagraphSpacing", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T get_unitySliceBottom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unitySliceBottom", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T get_unitySliceLeft() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unitySliceLeft", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T get_unitySliceRight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unitySliceRight", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T get_unitySliceTop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unitySliceTop", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.TextAnchor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_unityTextAlign() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityTextAlign", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T get_unityTextOutlineColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityTextOutlineColor", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T get_unityTextOutlineWidth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityTextOutlineWidth", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.TextOverflowPosition */
				template <typename T = int> static T get_unityTextOverflowPosition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityTextOverflowPosition", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Visibility */
				template <typename T = int> static T get_visibility() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visibility", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.WhiteSpace */
				template <typename T = int> static T get_whiteSpace() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_whiteSpace", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_width() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_width", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_wordSpacing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_wordSpacing", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
