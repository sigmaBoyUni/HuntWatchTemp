#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUIContent : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUIContent", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_Text() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Text");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_Text(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Text");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Texture */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Image() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Image");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Texture */
		void set_m_Image(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Image");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_Tooltip() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Tooltip");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_Tooltip(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Tooltip");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIContent */
		template <typename T = UnityEngine::GUIContent*> static T s_Text() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Text");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIContent */
		static void set_s_Text(UnityEngine::GUIContent* value) {
			static BNM::Field<UnityEngine::GUIContent*> __bnm__field__ = StaticClass().GetField("s_Text");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIContent */
		template <typename T = UnityEngine::GUIContent*> static T s_Image() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Image");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIContent */
		static void set_s_Image(UnityEngine::GUIContent* value) {
			static BNM::Field<UnityEngine::GUIContent*> __bnm__field__ = StaticClass().GetField("s_Image");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIContent */
		template <typename T = UnityEngine::GUIContent*> static T s_TextImage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TextImage");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIContent */
		static void set_s_TextImage(UnityEngine::GUIContent* value) {
			static BNM::Field<UnityEngine::GUIContent*> __bnm__field__ = StaticClass().GetField("s_TextImage");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIContent */
		template <typename T = UnityEngine::GUIContent*> static T none() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("none");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIContent */
		static void set_none(UnityEngine::GUIContent* value) {
			static BNM::Field<UnityEngine::GUIContent*> __bnm__field__ = StaticClass().GetField("none");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_text() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_text", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_text(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_text", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_image(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_image", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
		/* @brief Orig Type: UnityEngine.GUIContent */
		template <typename T = UnityEngine::GUIContent*> static T Temp(BNM::Structures::Mono::String* t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Temp", 1);
			return __bnm__method__(t);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ClearStaticCache() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearStaticCache", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
