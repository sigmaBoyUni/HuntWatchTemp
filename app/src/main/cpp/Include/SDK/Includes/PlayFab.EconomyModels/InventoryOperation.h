#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace EconomyModels {
		class InventoryOperation : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.EconomyModels", "InventoryOperation", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.EconomyModels.AddInventoryItemsOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Add() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Add");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.AddInventoryItemsOperation */
			void set_Add(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Add");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EconomyModels.DeleteInventoryItemsOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Delete() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Delete");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.DeleteInventoryItemsOperation */
			void set_Delete(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Delete");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EconomyModels.PurchaseInventoryItemsOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Purchase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Purchase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.PurchaseInventoryItemsOperation */
			void set_Purchase(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Purchase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EconomyModels.SubtractInventoryItemsOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Subtract() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Subtract");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.SubtractInventoryItemsOperation */
			void set_Subtract(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Subtract");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EconomyModels.TransferInventoryItemsOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Transfer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Transfer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.TransferInventoryItemsOperation */
			void set_Transfer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Transfer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EconomyModels.UpdateInventoryItemsOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Update() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Update");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EconomyModels.UpdateInventoryItemsOperation */
			void set_Update(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Update");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
