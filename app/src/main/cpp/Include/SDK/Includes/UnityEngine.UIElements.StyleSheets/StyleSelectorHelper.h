#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			class StyleSelectorHelper

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "StyleSelectorHelper", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.MatchResultInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T MatchesSelector(BNM::IL2CPP::Il2CppObject* element, BNM::IL2CPP::Il2CppObject* selector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesSelector", 2);
					return __bnm__method__(element, selector);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T MatchRightToLeft(BNM::IL2CPP::Il2CppObject* element, BNM::IL2CPP::Il2CppObject* complexSelector, void* /*GENERICTYPE*/ processResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchRightToLeft", 3);
					return __bnm__method__(element, complexSelector, processResult);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FastLookup(void* /*GENERICTYPE*/ table, void* /*GENERICTYPE*/ matchedSelectors, BNM::IL2CPP::Il2CppObject* context, BNM::Structures::Mono::String* input, BNM::IL2CPP::Il2CppObject* record) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastLookup", 5);
					return __bnm__method__(table, matchedSelectors, context, input, record);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FindMatches(BNM::IL2CPP::Il2CppObject* context, void* /*GENERICTYPE*/ matchedSelectors, int parentSheetIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMatches", 3);
					return __bnm__method__(context, matchedSelectors, parentSheetIndex);
				}
				
			};
		}
	}
}
