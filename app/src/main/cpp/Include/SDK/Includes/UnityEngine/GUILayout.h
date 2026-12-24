#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUILayout : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUILayout", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Label(BNM::Structures::Mono::String* text, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Label", 2);
			return __bnm__method__(text, options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Label_1(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Label", 3);
			return __bnm__method__(text, style, options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DoLabel(BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoLabel", 3);
			return __bnm__method__(content, style, options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Box(BNM::Structures::Mono::String* text, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Box", 2);
			return __bnm__method__(text, options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DoBox(BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoBox", 3);
			return __bnm__method__(content, style, options);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Button(BNM::Structures::Mono::String* text, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Button", 2);
			return __bnm__method__(text, options);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Button_1(BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Button", 3);
			return __bnm__method__(content, style, options);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DoButton(BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoButton", 3);
			return __bnm__method__(content, style, options);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Toggle(bool $value, BNM::Structures::Mono::String* text, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Toggle", 3);
			return __bnm__method__($value, text, options);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DoToggle(bool $value, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoToggle", 4);
			return __bnm__method__($value, content, style, options);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T HorizontalSlider(float $value, float leftValue, float rightValue, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HorizontalSlider", 4);
			return __bnm__method__($value, leftValue, rightValue, options);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T DoHorizontalSlider(float $value, float leftValue, float rightValue, BNM::IL2CPP::Il2CppObject* slider, BNM::IL2CPP::Il2CppObject* thumb, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoHorizontalSlider", 6);
			return __bnm__method__($value, leftValue, rightValue, slider, thumb, options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Space(float pixels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Space", 1);
			return __bnm__method__(pixels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginHorizontal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginHorizontal", 1);
			return __bnm__method__(options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginHorizontal_1(BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginHorizontal", 3);
			return __bnm__method__(content, style, options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndHorizontal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndHorizontal", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginVertical(BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginVertical", 2);
			return __bnm__method__(style, options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginVertical_1(BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginVertical", 3);
			return __bnm__method__(content, style, options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndVertical() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndVertical", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginArea(BNM::Structures::Unity::Rect screenRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginArea", 1);
			return __bnm__method__(screenRect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginArea_1(BNM::Structures::Unity::Rect screenRect, BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginArea", 3);
			return __bnm__method__(screenRect, text, style);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginArea_2(BNM::Structures::Unity::Rect screenRect, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginArea", 3);
			return __bnm__method__(screenRect, content, style);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndArea() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndArea", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T Window(int id, BNM::Structures::Unity::Rect screenRect, BNM::IL2CPP::Il2CppObject* func, BNM::Structures::Mono::String* text, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Window", 5);
			return __bnm__method__(id, screenRect, func, text, options);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T DoWindow(int id, BNM::Structures::Unity::Rect screenRect, BNM::IL2CPP::Il2CppObject* func, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoWindow", 6);
			return __bnm__method__(id, screenRect, func, content, style, options);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutOption */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Width(float width) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Width", 1);
			return __bnm__method__(width);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutOption */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MinWidth(float minWidth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinWidth", 1);
			return __bnm__method__(minWidth);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutOption */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MaxWidth(float maxWidth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxWidth", 1);
			return __bnm__method__(maxWidth);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutOption */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Height(float height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Height", 1);
			return __bnm__method__(height);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutOption */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MinHeight(float minHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinHeight", 1);
			return __bnm__method__(minHeight);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutOption */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MaxHeight(float maxHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxHeight", 1);
			return __bnm__method__(maxHeight);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutOption */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExpandWidth(bool expand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandWidth", 1);
			return __bnm__method__(expand);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutOption */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExpandHeight(bool expand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandHeight", 1);
			return __bnm__method__(expand);
		}
		
	};
}
