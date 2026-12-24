#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			class StylePropertyUtil

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "StylePropertyUtil", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.StyleSheets.StylePropertyId> */
				template <typename T = void* /*GENERICTYPE*/> static T s_AnimatablePropertiesHash() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_AnimatablePropertiesHash");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.StyleSheets.StylePropertyId> */
				static void set_s_AnimatablePropertiesHash(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_AnimatablePropertiesHash");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.StyleSheets.StylePropertyId> */
				template <typename T = void* /*GENERICTYPE*/> static T s_NameToId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_NameToId");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.StyleSheets.StylePropertyId> */
				static void set_s_NameToId(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_NameToId");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.StyleSheets.StylePropertyId,System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T s_IdToName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_IdToName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.StyleSheets.StylePropertyId,System.String> */
				static void set_s_IdToName(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_IdToName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyId[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_AnimatableProperties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_AnimatableProperties");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyId[] */
				static void set_s_AnimatableProperties(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_AnimatableProperties");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsAnimatable(int id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAnimatable", 1);
					return __bnm__method__(id);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetEnumIntValue(int enumType, BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject** intValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetEnumIntValue", 3);
					return __bnm__method__(enumType, $value, intValue);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsMatchingShorthand(int shorthand, int id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMatchingShorthand", 2);
					return __bnm__method__(shorthand, id);
				}
				
			};
		}
	}
}
