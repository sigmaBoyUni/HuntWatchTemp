#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			class StyleSheetCache

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "StyleSheetCache", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StyleSheetCache/SheetHandleKeyComparer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Comparer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Comparer");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.StyleSheetCache/SheetHandleKeyComparer */
				static void set_s_Comparer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Comparer");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.StyleSheets.StyleSheetCache/SheetHandleKey,UnityEngine.UIElements.StyleSheets.StylePropertyId[]> */
				template <typename T = void* /*GENERICTYPE*/> static T s_RulePropertyIdsCache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_RulePropertyIdsCache");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.StyleSheets.StyleSheetCache/SheetHandleKey,UnityEngine.UIElements.StyleSheets.StylePropertyId[]> */
				static void set_s_RulePropertyIdsCache(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_RulePropertyIdsCache");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyId[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetPropertyIds(BNM::IL2CPP::Il2CppObject* sheet, int ruleIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyIds", 2);
					return __bnm__method__(sheet, ruleIndex);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyId[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetPropertyIds_1(BNM::IL2CPP::Il2CppObject* rule) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyIds", 1);
					return __bnm__method__(rule);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyId */
				template <typename T = int> static T GetPropertyId(BNM::IL2CPP::Il2CppObject* rule, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyId", 2);
					return __bnm__method__(rule, index);
				}
				
			};
		}
	}
}
