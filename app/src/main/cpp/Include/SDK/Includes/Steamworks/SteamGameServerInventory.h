#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamGameServerInventory

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamGameServerInventory", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: Steamworks.EResult */
		template <typename T = int> static T GetResultStatus(BNM::IL2CPP::Il2CppObject* resultHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResultStatus", 1);
			return __bnm__method__(resultHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetResultItems(BNM::IL2CPP::Il2CppObject* resultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOutItemsArray, BNM::IL2CPP::Il2CppObject* punOutItemsArraySize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResultItems", 3);
			return __bnm__method__(resultHandle, pOutItemsArray, punOutItemsArraySize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetResultItemProperty(BNM::IL2CPP::Il2CppObject* resultHandle, BNM::Types::uint unItemIndex, BNM::Structures::Mono::String* pchPropertyName, BNM::IL2CPP::Il2CppObject** pchValueBuffer, BNM::IL2CPP::Il2CppObject* punValueBufferSizeOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResultItemProperty", 5);
			return __bnm__method__(resultHandle, unItemIndex, pchPropertyName, pchValueBuffer, punValueBufferSizeOut);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetResultTimestamp(BNM::IL2CPP::Il2CppObject* resultHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResultTimestamp", 1);
			return __bnm__method__(resultHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckResultSteamID(BNM::IL2CPP::Il2CppObject* resultHandle, BNM::IL2CPP::Il2CppObject* steamIDExpected) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckResultSteamID", 2);
			return __bnm__method__(resultHandle, steamIDExpected);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DestroyResult(BNM::IL2CPP::Il2CppObject* resultHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyResult", 1);
			return __bnm__method__(resultHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetAllItems(BNM::IL2CPP::Il2CppObject** pResultHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllItems", 1);
			return __bnm__method__(pResultHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetItemsByID(BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pInstanceIDs, BNM::Types::uint unCountInstanceIDs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemsByID", 3);
			return __bnm__method__(pResultHandle, pInstanceIDs, unCountInstanceIDs);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SerializeResult(BNM::IL2CPP::Il2CppObject* resultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOutBuffer, BNM::IL2CPP::Il2CppObject** punOutBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeResult", 3);
			return __bnm__method__(resultHandle, pOutBuffer, punOutBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DeserializeResult(BNM::IL2CPP::Il2CppObject** pOutResultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pBuffer, BNM::Types::uint unBufferSize, bool bRESERVED_MUST_BE_FALSE) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeResult", 4);
			return __bnm__method__(pOutResultHandle, pBuffer, unBufferSize, bRESERVED_MUST_BE_FALSE);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GenerateItems(BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pArrayItemDefs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* punArrayQuantity, BNM::Types::uint unArrayLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateItems", 4);
			return __bnm__method__(pResultHandle, pArrayItemDefs, punArrayQuantity, unArrayLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GrantPromoItems(BNM::IL2CPP::Il2CppObject** pResultHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrantPromoItems", 1);
			return __bnm__method__(pResultHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AddPromoItem(BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::IL2CPP::Il2CppObject* itemDef) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPromoItem", 2);
			return __bnm__method__(pResultHandle, itemDef);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AddPromoItems(BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pArrayItemDefs, BNM::Types::uint unArrayLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPromoItems", 3);
			return __bnm__method__(pResultHandle, pArrayItemDefs, unArrayLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ConsumeItem(BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::IL2CPP::Il2CppObject* itemConsume, BNM::Types::uint unQuantity) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsumeItem", 3);
			return __bnm__method__(pResultHandle, itemConsume, unQuantity);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ExchangeItems(BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pArrayGenerate, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* punArrayGenerateQuantity, BNM::Types::uint unArrayGenerateLength, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pArrayDestroy, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* punArrayDestroyQuantity, BNM::Types::uint unArrayDestroyLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExchangeItems", 7);
			return __bnm__method__(pResultHandle, pArrayGenerate, punArrayGenerateQuantity, unArrayGenerateLength, pArrayDestroy, punArrayDestroyQuantity, unArrayDestroyLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TransferItemQuantity(BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::IL2CPP::Il2CppObject* itemIdSource, BNM::Types::uint unQuantity, BNM::IL2CPP::Il2CppObject* itemIdDest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransferItemQuantity", 4);
			return __bnm__method__(pResultHandle, itemIdSource, unQuantity, itemIdDest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SendItemDropHeartbeat() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendItemDropHeartbeat", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TriggerItemDrop(BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::IL2CPP::Il2CppObject* dropListDefinition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerItemDrop", 2);
			return __bnm__method__(pResultHandle, dropListDefinition);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TradeItems(BNM::IL2CPP::Il2CppObject** pResultHandle, BNM::IL2CPP::Il2CppObject* steamIDTradePartner, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pArrayGive, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pArrayGiveQuantity, BNM::Types::uint nArrayGiveLength, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pArrayGet, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pArrayGetQuantity, BNM::Types::uint nArrayGetLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TradeItems", 8);
			return __bnm__method__(pResultHandle, steamIDTradePartner, pArrayGive, pArrayGiveQuantity, nArrayGiveLength, pArrayGet, pArrayGetQuantity, nArrayGetLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T LoadItemDefinitions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadItemDefinitions", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetItemDefinitionIDs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pItemDefIDs, BNM::IL2CPP::Il2CppObject* punItemDefIDsArraySize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemDefinitionIDs", 2);
			return __bnm__method__(pItemDefIDs, punItemDefIDsArraySize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetItemDefinitionProperty(BNM::IL2CPP::Il2CppObject* iDefinition, BNM::Structures::Mono::String* pchPropertyName, BNM::IL2CPP::Il2CppObject** pchValueBuffer, BNM::IL2CPP::Il2CppObject* punValueBufferSizeOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemDefinitionProperty", 4);
			return __bnm__method__(iDefinition, pchPropertyName, pchValueBuffer, punValueBufferSizeOut);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestEligiblePromoItemDefinitionsIDs(BNM::IL2CPP::Il2CppObject* steamID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestEligiblePromoItemDefinitionsIDs", 1);
			return __bnm__method__(steamID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetEligiblePromoItemDefinitionIDs(BNM::IL2CPP::Il2CppObject* steamID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pItemDefIDs, BNM::IL2CPP::Il2CppObject* punItemDefIDsArraySize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEligiblePromoItemDefinitionIDs", 3);
			return __bnm__method__(steamID, pItemDefIDs, punItemDefIDsArraySize);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T StartPurchase(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pArrayItemDefs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* punArrayQuantity, BNM::Types::uint unArrayLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPurchase", 3);
			return __bnm__method__(pArrayItemDefs, punArrayQuantity, unArrayLength);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestPrices() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestPrices", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetNumItemsWithPrices() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumItemsWithPrices", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetItemsWithPrices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pArrayItemDefs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pCurrentPrices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pBasePrices, BNM::Types::uint unArrayLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemsWithPrices", 4);
			return __bnm__method__(pArrayItemDefs, pCurrentPrices, pBasePrices, unArrayLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetItemPrice(BNM::IL2CPP::Il2CppObject* iDefinition, BNM::IL2CPP::Il2CppObject** pCurrentPrice, BNM::IL2CPP::Il2CppObject** pBasePrice) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemPrice", 3);
			return __bnm__method__(iDefinition, pCurrentPrice, pBasePrice);
		}
		/* @brief Orig Type: Steamworks.SteamInventoryUpdateHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T StartUpdateProperties() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartUpdateProperties", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RemoveProperty(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* nItemID, BNM::Structures::Mono::String* pchPropertyName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveProperty", 3);
			return __bnm__method__(handle, nItemID, pchPropertyName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetProperty(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* nItemID, BNM::Structures::Mono::String* pchPropertyName, BNM::Structures::Mono::String* pchPropertyValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProperty", 4);
			return __bnm__method__(handle, nItemID, pchPropertyName, pchPropertyValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetProperty_1(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* nItemID, BNM::Structures::Mono::String* pchPropertyName, bool bValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProperty", 4);
			return __bnm__method__(handle, nItemID, pchPropertyName, bValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetProperty_2(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* nItemID, BNM::Structures::Mono::String* pchPropertyName, int64_t nValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProperty", 4);
			return __bnm__method__(handle, nItemID, pchPropertyName, nValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetProperty_3(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* nItemID, BNM::Structures::Mono::String* pchPropertyName, float flValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProperty", 4);
			return __bnm__method__(handle, nItemID, pchPropertyName, flValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SubmitUpdateProperties(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject** pResultHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubmitUpdateProperties", 2);
			return __bnm__method__(handle, pResultHandle);
		}
		
	};
}
