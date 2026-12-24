#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class InfoBoxAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "InfoBoxAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Message() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Message");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Message(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Message");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.InfoMessageType */
			template <typename T = int> T InfoMessageType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InfoMessageType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.InfoMessageType */
			void set_InfoMessageType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InfoMessageType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T VisibleIf() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VisibleIf");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_VisibleIf(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("VisibleIf");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GUIAlwaysEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GUIAlwaysEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GUIAlwaysEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GUIAlwaysEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T IconColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IconColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_IconColor(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IconColor");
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
			
		};
	}
}
