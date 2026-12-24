#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TextInput : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TextInput", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_Multiline() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Multiline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_Multiline(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Multiline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.UIElements.TextField */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_parentTextField() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_parentTextField", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_multiline() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_multiline", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_multiline(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_multiline", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextAlign() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTextAlign", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isPasswordField(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isPasswordField", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T StringToValue(BNM::Structures::Mono::String* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SyncTextEngine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncTextEngine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ExecuteDefaultActionAtTarget(BNM::IL2CPP::Il2CppObject* evt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultActionAtTarget", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ExecuteDefaultAction(BNM::IL2CPP::Il2CppObject* evt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultAction", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
		}
		
	};
}
