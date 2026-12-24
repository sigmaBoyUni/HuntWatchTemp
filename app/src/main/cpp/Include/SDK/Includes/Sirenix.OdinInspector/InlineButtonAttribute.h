#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class InlineButtonAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "InlineButtonAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Action() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Action");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Action(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Action");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Label() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Label");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Label(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Label");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ShowIf() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowIf");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ShowIf(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ShowIf");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $HasDefinedIcon$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HasDefinedIcon$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$HasDefinedIcon$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$HasDefinedIcon$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $HasDefinedIconAlignment$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HasDefinedIconAlignment$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$HasDefinedIconAlignment$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$HasDefinedIconAlignment$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SdfIconType */
			template <typename T = int> T icon() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("icon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.SdfIconType */
			void set_icon(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("icon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.IconAlignment */
			template <typename T = int> T buttonIconAlignment() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonIconAlignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.IconAlignment */
			void set_buttonIconAlignment(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("buttonIconAlignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_MemberMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemberMethod", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MemberMethod(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MemberMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SdfIconType */
			template <typename T = int> T get_Icon() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Icon", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Icon(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Icon", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.IconAlignment */
			template <typename T = int> T get_IconAlignment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IconAlignment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IconAlignment(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IconAlignment", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasDefinedIcon() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasDefinedIcon", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HasDefinedIcon(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HasDefinedIcon", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasDefinedIconAlignment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasDefinedIconAlignment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HasDefinedIconAlignment(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HasDefinedIconAlignment", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
