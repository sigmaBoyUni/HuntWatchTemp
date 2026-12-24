#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ClientModels {
		class PurchaseReceiptFulfillment : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ClientModels", "PurchaseReceiptFulfillment", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.ClientModels.ItemInstance> */
			template <typename T = void* /*GENERICTYPE*/> T FulfilledItems() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FulfilledItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.ClientModels.ItemInstance> */
			void set_FulfilledItems(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FulfilledItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T RecordedPriceSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RecordedPriceSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_RecordedPriceSource(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("RecordedPriceSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T RecordedTransactionCurrency() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RecordedTransactionCurrency");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_RecordedTransactionCurrency(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("RecordedTransactionCurrency");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.UInt32> */
			template <typename T = void* /*GENERICTYPE*/> T RecordedTransactionTotal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RecordedTransactionTotal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.UInt32> */
			void set_RecordedTransactionTotal(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("RecordedTransactionTotal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
