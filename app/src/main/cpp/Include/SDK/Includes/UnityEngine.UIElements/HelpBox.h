#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class HelpBox : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "HelpBox", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ussClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ussClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ussClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ussClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T labelUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("labelUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_labelUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("labelUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T iconUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iconUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_iconUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("iconUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T iconInfoUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iconInfoUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_iconInfoUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("iconInfoUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T iconwarningUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iconwarningUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_iconwarningUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("iconwarningUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T iconErrorUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iconErrorUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_iconErrorUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("iconErrorUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.HelpBoxMessageType */
			template <typename T = int> T m_HelpBoxMessageType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HelpBoxMessageType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.HelpBoxMessageType */
			void set_m_HelpBoxMessageType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HelpBoxMessageType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Icon() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Icon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_Icon(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Icon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_IconClass() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IconClass");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_IconClass(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_IconClass");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Label */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Label() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Label");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.Label */
			void set_m_Label(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Label");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_text(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_text", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_messageType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_messageType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetIconClass(int messageType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIconClass", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateIcon(int messageType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateIcon", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageType);
			}
			
		};
	}
}
