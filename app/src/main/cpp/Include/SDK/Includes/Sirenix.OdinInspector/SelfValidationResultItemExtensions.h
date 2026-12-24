#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class SelfValidationResultItemExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "SelfValidationResultItemExtensions", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithFix(BNM::IL2CPP::Il2CppObject* item, BNM::Structures::Mono::String* title, BNM::IL2CPP::Il2CppObject* fix, bool offerInInspector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithFix", 4);
				return __bnm__method__(item, title, fix, offerInInspector);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithFix_1(BNM::IL2CPP::Il2CppObject* item, BNM::Structures::Mono::String* title, void* /*GENERICTYPE*/ fix, bool offerInInspector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithFix", 4);
				return __bnm__method__(item, title, fix, offerInInspector);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithFix_2(BNM::IL2CPP::Il2CppObject* item, BNM::IL2CPP::Il2CppObject* fix, bool offerInInspector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithFix", 3);
				return __bnm__method__(item, fix, offerInInspector);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithFix_3(BNM::IL2CPP::Il2CppObject* item, void* /*GENERICTYPE*/ fix, bool offerInInspector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithFix", 3);
				return __bnm__method__(item, fix, offerInInspector);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithFix_4(BNM::IL2CPP::Il2CppObject* item, BNM::IL2CPP::Il2CppObject* fix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithFix", 2);
				return __bnm__method__(item, fix);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithContextClick(BNM::IL2CPP::Il2CppObject* item, void* /*GENERICTYPE*/ onContextClick) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithContextClick", 2);
				return __bnm__method__(item, onContextClick);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithContextClick_1(BNM::IL2CPP::Il2CppObject* item, BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject* onClick) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithContextClick", 3);
				return __bnm__method__(item, path, onClick);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithContextClick_2(BNM::IL2CPP::Il2CppObject* item, BNM::Structures::Mono::String* path, bool on, BNM::IL2CPP::Il2CppObject* onClick) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithContextClick", 4);
				return __bnm__method__(item, path, on, onClick);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithContextClick_3(BNM::IL2CPP::Il2CppObject* item, BNM::IL2CPP::Il2CppObject* onContextClick) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithContextClick", 2);
				return __bnm__method__(item, onContextClick);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithSceneGUI(BNM::IL2CPP::Il2CppObject* item, BNM::IL2CPP::Il2CppObject* onSceneGUI) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithSceneGUI", 2);
				return __bnm__method__(item, onSceneGUI);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetSelectionObject(BNM::IL2CPP::Il2CppObject* item, BNM::UnityEngine::Object* uObj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelectionObject", 2);
				return __bnm__method__(item, uObj);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T EnableRichText(BNM::IL2CPP::Il2CppObject* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableRichText", 1);
				return __bnm__method__(item);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithMetaData(BNM::IL2CPP::Il2CppObject* resultItem, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithMetaData", 4);
				return __bnm__method__(resultItem, name, $value, attributes);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithMetaData_1(BNM::IL2CPP::Il2CppObject* resultItem, BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithMetaData", 3);
				return __bnm__method__(resultItem, $value, attributes);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithButton(BNM::IL2CPP::Il2CppObject* resultItem, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* onClick) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithButton", 3);
				return __bnm__method__(resultItem, name, onClick);
			}
			
		};
	}
}
