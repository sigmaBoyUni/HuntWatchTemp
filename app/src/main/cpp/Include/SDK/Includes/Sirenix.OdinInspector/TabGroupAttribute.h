#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class TabGroupAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "TabGroupAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DEFAULT_NAME() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_NAME");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DEFAULT_NAME(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DEFAULT_NAME");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T TabName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TabName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_TabName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TabName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UseFixedHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseFixedHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_UseFixedHeight(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseFixedHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Paddingless() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Paddingless");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_Paddingless(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Paddingless");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HideTabGroupIfTabGroupOnlyHasOneTab() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HideTabGroupIfTabGroupOnlyHasOneTab");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_HideTabGroupIfTabGroupOnlyHasOneTab(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HideTabGroupIfTabGroupOnlyHasOneTab");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T $Tabs$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Tabs$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_$Tabs$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Tabs$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T get_Tabs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tabs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Tabs(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Tabs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CombineValuesWith(BNM::IL2CPP::Il2CppObject* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineValuesWith", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<Sirenix.OdinInspector.PropertyGroupAttribute> */
			template <typename T = void* /*GENERICTYPE*/> T Sirenix_OdinInspector_Internal_ISubGroupProviderAttribute_GetSubGroupAttributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.OdinInspector.Internal.ISubGroupProviderAttribute.GetSubGroupAttributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Sirenix_OdinInspector_Internal_ISubGroupProviderAttribute_RepathMemberAttribute(BNM::IL2CPP::Il2CppObject* attr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.OdinInspector.Internal.ISubGroupProviderAttribute.RepathMemberAttribute", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attr);
			}
			
		};
	}
}
