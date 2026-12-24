#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class SelfValidationResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "SelfValidationResult", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NoResultItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NoResultItem");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem */
			static void set_NoResultItem(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NoResultItem");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T items() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("items");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem[] */
			void set_items(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("items");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T itemsCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemsCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_itemsCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("itemsCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddError(BNM::Structures::Mono::String* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddError", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddWarning(BNM::Structures::Mono::String* warning) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddWarning", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](warning);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Add(int severity, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](severity, message);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SelfValidationResult/ResultItem& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Add_1(BNM::IL2CPP::Il2CppObject* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			
		};
	}
}
