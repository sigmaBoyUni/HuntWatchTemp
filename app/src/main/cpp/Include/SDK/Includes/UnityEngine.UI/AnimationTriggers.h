#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class AnimationTriggers : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "AnimationTriggers", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kDefaultNormalAnimName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDefaultNormalAnimName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kDefaultNormalAnimName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kDefaultNormalAnimName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kDefaultHighlightedAnimName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDefaultHighlightedAnimName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kDefaultHighlightedAnimName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kDefaultHighlightedAnimName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kDefaultPressedAnimName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDefaultPressedAnimName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kDefaultPressedAnimName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kDefaultPressedAnimName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kDefaultSelectedAnimName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDefaultSelectedAnimName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kDefaultSelectedAnimName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kDefaultSelectedAnimName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kDefaultDisabledAnimName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDefaultDisabledAnimName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kDefaultDisabledAnimName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kDefaultDisabledAnimName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_NormalTrigger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NormalTrigger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_NormalTrigger(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_NormalTrigger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_HighlightedTrigger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HighlightedTrigger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_HighlightedTrigger(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_HighlightedTrigger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_PressedTrigger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PressedTrigger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_PressedTrigger(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_PressedTrigger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_SelectedTrigger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectedTrigger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_SelectedTrigger(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_SelectedTrigger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_DisabledTrigger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisabledTrigger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_DisabledTrigger(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_DisabledTrigger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_normalTrigger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_normalTrigger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_normalTrigger(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_normalTrigger", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_highlightedTrigger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_highlightedTrigger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_highlightedTrigger(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_highlightedTrigger", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_pressedTrigger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressedTrigger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pressedTrigger(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pressedTrigger", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_selectedTrigger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectedTrigger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_selectedTrigger(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectedTrigger", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_disabledTrigger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disabledTrigger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disabledTrigger(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disabledTrigger", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
