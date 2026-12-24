#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamGameServerUGC

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamGameServerUGC", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: Steamworks.UGCQueryHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateQueryUserUGCRequest(BNM::IL2CPP::Il2CppObject* unAccountID, int eListType, int eMatchingUGCType, int eSortOrder, BNM::IL2CPP::Il2CppObject* nCreatorAppID, BNM::IL2CPP::Il2CppObject* nConsumerAppID, BNM::Types::uint unPage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateQueryUserUGCRequest", 7);
			return __bnm__method__(unAccountID, eListType, eMatchingUGCType, eSortOrder, nCreatorAppID, nConsumerAppID, unPage);
		}
		/* @brief Orig Type: Steamworks.UGCQueryHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateQueryAllUGCRequest(int eQueryType, int eMatchingeMatchingUGCTypeFileType, BNM::IL2CPP::Il2CppObject* nCreatorAppID, BNM::IL2CPP::Il2CppObject* nConsumerAppID, BNM::Types::uint unPage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateQueryAllUGCRequest", 5);
			return __bnm__method__(eQueryType, eMatchingeMatchingUGCTypeFileType, nCreatorAppID, nConsumerAppID, unPage);
		}
		/* @brief Orig Type: Steamworks.UGCQueryHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateQueryAllUGCRequest_1(int eQueryType, int eMatchingeMatchingUGCTypeFileType, BNM::IL2CPP::Il2CppObject* nCreatorAppID, BNM::IL2CPP::Il2CppObject* nConsumerAppID, BNM::Structures::Mono::String* pchCursor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateQueryAllUGCRequest", 5);
			return __bnm__method__(eQueryType, eMatchingeMatchingUGCTypeFileType, nCreatorAppID, nConsumerAppID, pchCursor);
		}
		/* @brief Orig Type: Steamworks.UGCQueryHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateQueryUGCDetailsRequest(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvecPublishedFileID, BNM::Types::uint unNumPublishedFileIDs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateQueryUGCDetailsRequest", 2);
			return __bnm__method__(pvecPublishedFileID, unNumPublishedFileIDs);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SendQueryUGCRequest(BNM::IL2CPP::Il2CppObject* handle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendQueryUGCRequest", 1);
			return __bnm__method__(handle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetQueryUGCResult(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::IL2CPP::Il2CppObject** pDetails) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQueryUGCResult", 3);
			return __bnm__method__(handle, index, pDetails);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetQueryUGCPreviewURL(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::IL2CPP::Il2CppObject** pchURL, BNM::Types::uint cchURLSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQueryUGCPreviewURL", 4);
			return __bnm__method__(handle, index, pchURL, cchURLSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetQueryUGCMetadata(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::IL2CPP::Il2CppObject** pchMetadata, BNM::Types::uint cchMetadatasize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQueryUGCMetadata", 4);
			return __bnm__method__(handle, index, pchMetadata, cchMetadatasize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetQueryUGCChildren(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvecPublishedFileID, BNM::Types::uint cMaxEntries) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQueryUGCChildren", 4);
			return __bnm__method__(handle, index, pvecPublishedFileID, cMaxEntries);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetQueryUGCStatistic(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, int eStatType, BNM::IL2CPP::Il2CppObject** pStatValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQueryUGCStatistic", 4);
			return __bnm__method__(handle, index, eStatType, pStatValue);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetQueryUGCNumAdditionalPreviews(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQueryUGCNumAdditionalPreviews", 2);
			return __bnm__method__(handle, index);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetQueryUGCAdditionalPreview(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::Types::uint previewIndex, BNM::IL2CPP::Il2CppObject** pchURLOrVideoID, BNM::Types::uint cchURLSize, BNM::IL2CPP::Il2CppObject** pchOriginalFileName, BNM::Types::uint cchOriginalFileNameSize, int* pPreviewType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQueryUGCAdditionalPreview", 8);
			return __bnm__method__(handle, index, previewIndex, pchURLOrVideoID, cchURLSize, pchOriginalFileName, cchOriginalFileNameSize, pPreviewType);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetQueryUGCNumKeyValueTags(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQueryUGCNumKeyValueTags", 2);
			return __bnm__method__(handle, index);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetQueryUGCKeyValueTag(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::Types::uint keyValueTagIndex, BNM::IL2CPP::Il2CppObject** pchKey, BNM::Types::uint cchKeySize, BNM::IL2CPP::Il2CppObject** pchValue, BNM::Types::uint cchValueSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQueryUGCKeyValueTag", 7);
			return __bnm__method__(handle, index, keyValueTagIndex, pchKey, cchKeySize, pchValue, cchValueSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetQueryUGCKeyValueTag_1(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::Structures::Mono::String* pchKey, BNM::IL2CPP::Il2CppObject** pchValue, BNM::Types::uint cchValueSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQueryUGCKeyValueTag", 5);
			return __bnm__method__(handle, index, pchKey, pchValue, cchValueSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ReleaseQueryUGCRequest(BNM::IL2CPP::Il2CppObject* handle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseQueryUGCRequest", 1);
			return __bnm__method__(handle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AddRequiredTag(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pTagName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRequiredTag", 2);
			return __bnm__method__(handle, pTagName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AddRequiredTagGroup(BNM::IL2CPP::Il2CppObject* handle, void* /*GENERICTYPE*/ pTagGroups) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRequiredTagGroup", 2);
			return __bnm__method__(handle, pTagGroups);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AddExcludedTag(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pTagName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddExcludedTag", 2);
			return __bnm__method__(handle, pTagName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetReturnOnlyIDs(BNM::IL2CPP::Il2CppObject* handle, bool bReturnOnlyIDs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReturnOnlyIDs", 2);
			return __bnm__method__(handle, bReturnOnlyIDs);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetReturnKeyValueTags(BNM::IL2CPP::Il2CppObject* handle, bool bReturnKeyValueTags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReturnKeyValueTags", 2);
			return __bnm__method__(handle, bReturnKeyValueTags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetReturnLongDescription(BNM::IL2CPP::Il2CppObject* handle, bool bReturnLongDescription) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReturnLongDescription", 2);
			return __bnm__method__(handle, bReturnLongDescription);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetReturnMetadata(BNM::IL2CPP::Il2CppObject* handle, bool bReturnMetadata) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReturnMetadata", 2);
			return __bnm__method__(handle, bReturnMetadata);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetReturnChildren(BNM::IL2CPP::Il2CppObject* handle, bool bReturnChildren) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReturnChildren", 2);
			return __bnm__method__(handle, bReturnChildren);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetReturnAdditionalPreviews(BNM::IL2CPP::Il2CppObject* handle, bool bReturnAdditionalPreviews) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReturnAdditionalPreviews", 2);
			return __bnm__method__(handle, bReturnAdditionalPreviews);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetReturnTotalOnly(BNM::IL2CPP::Il2CppObject* handle, bool bReturnTotalOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReturnTotalOnly", 2);
			return __bnm__method__(handle, bReturnTotalOnly);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetReturnPlaytimeStats(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint unDays) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReturnPlaytimeStats", 2);
			return __bnm__method__(handle, unDays);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetLanguage(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pchLanguage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLanguage", 2);
			return __bnm__method__(handle, pchLanguage);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetAllowCachedResponse(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint unMaxAgeSeconds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllowCachedResponse", 2);
			return __bnm__method__(handle, unMaxAgeSeconds);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetCloudFileNameFilter(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pMatchCloudFileName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCloudFileNameFilter", 2);
			return __bnm__method__(handle, pMatchCloudFileName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetMatchAnyTag(BNM::IL2CPP::Il2CppObject* handle, bool bMatchAnyTag) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMatchAnyTag", 2);
			return __bnm__method__(handle, bMatchAnyTag);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetSearchText(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pSearchText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSearchText", 2);
			return __bnm__method__(handle, pSearchText);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetRankedByTrendDays(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint unDays) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRankedByTrendDays", 2);
			return __bnm__method__(handle, unDays);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AddRequiredKeyValueTag(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pKey, BNM::Structures::Mono::String* pValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRequiredKeyValueTag", 3);
			return __bnm__method__(handle, pKey, pValue);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestUGCDetails(BNM::IL2CPP::Il2CppObject* nPublishedFileID, BNM::Types::uint unMaxAgeSeconds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestUGCDetails", 2);
			return __bnm__method__(nPublishedFileID, unMaxAgeSeconds);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateItem(BNM::IL2CPP::Il2CppObject* nConsumerAppId, int eFileType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateItem", 2);
			return __bnm__method__(nConsumerAppId, eFileType);
		}
		/* @brief Orig Type: Steamworks.UGCUpdateHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T StartItemUpdate(BNM::IL2CPP::Il2CppObject* nConsumerAppId, BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartItemUpdate", 2);
			return __bnm__method__(nConsumerAppId, nPublishedFileID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetItemTitle(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pchTitle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetItemTitle", 2);
			return __bnm__method__(handle, pchTitle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetItemDescription(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pchDescription) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetItemDescription", 2);
			return __bnm__method__(handle, pchDescription);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetItemUpdateLanguage(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pchLanguage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetItemUpdateLanguage", 2);
			return __bnm__method__(handle, pchLanguage);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetItemMetadata(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pchMetaData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetItemMetadata", 2);
			return __bnm__method__(handle, pchMetaData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetItemVisibility(BNM::IL2CPP::Il2CppObject* handle, int eVisibility) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetItemVisibility", 2);
			return __bnm__method__(handle, eVisibility);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetItemTags(BNM::IL2CPP::Il2CppObject* updateHandle, void* /*GENERICTYPE*/ pTags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetItemTags", 2);
			return __bnm__method__(updateHandle, pTags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetItemContent(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pszContentFolder) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetItemContent", 2);
			return __bnm__method__(handle, pszContentFolder);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetItemPreview(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pszPreviewFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetItemPreview", 2);
			return __bnm__method__(handle, pszPreviewFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetAllowLegacyUpload(BNM::IL2CPP::Il2CppObject* handle, bool bAllowLegacyUpload) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllowLegacyUpload", 2);
			return __bnm__method__(handle, bAllowLegacyUpload);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RemoveAllItemKeyValueTags(BNM::IL2CPP::Il2CppObject* handle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAllItemKeyValueTags", 1);
			return __bnm__method__(handle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RemoveItemKeyValueTags(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pchKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveItemKeyValueTags", 2);
			return __bnm__method__(handle, pchKey);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AddItemKeyValueTag(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pchKey, BNM::Structures::Mono::String* pchValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddItemKeyValueTag", 3);
			return __bnm__method__(handle, pchKey, pchValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AddItemPreviewFile(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pszPreviewFile, int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddItemPreviewFile", 3);
			return __bnm__method__(handle, pszPreviewFile, type);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AddItemPreviewVideo(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pszVideoID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddItemPreviewVideo", 2);
			return __bnm__method__(handle, pszVideoID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateItemPreviewFile(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::Structures::Mono::String* pszPreviewFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateItemPreviewFile", 3);
			return __bnm__method__(handle, index, pszPreviewFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateItemPreviewVideo(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index, BNM::Structures::Mono::String* pszVideoID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateItemPreviewVideo", 3);
			return __bnm__method__(handle, index, pszVideoID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RemoveItemPreview(BNM::IL2CPP::Il2CppObject* handle, BNM::Types::uint index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveItemPreview", 2);
			return __bnm__method__(handle, index);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SubmitItemUpdate(BNM::IL2CPP::Il2CppObject* handle, BNM::Structures::Mono::String* pchChangeNote) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubmitItemUpdate", 2);
			return __bnm__method__(handle, pchChangeNote);
		}
		/* @brief Orig Type: Steamworks.EItemUpdateStatus */
		template <typename T = int> static T GetItemUpdateProgress(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject** punBytesProcessed, BNM::IL2CPP::Il2CppObject** punBytesTotal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemUpdateProgress", 3);
			return __bnm__method__(handle, punBytesProcessed, punBytesTotal);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetUserItemVote(BNM::IL2CPP::Il2CppObject* nPublishedFileID, bool bVoteUp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUserItemVote", 2);
			return __bnm__method__(nPublishedFileID, bVoteUp);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetUserItemVote(BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserItemVote", 1);
			return __bnm__method__(nPublishedFileID);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddItemToFavorites(BNM::IL2CPP::Il2CppObject* nAppId, BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddItemToFavorites", 2);
			return __bnm__method__(nAppId, nPublishedFileID);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RemoveItemFromFavorites(BNM::IL2CPP::Il2CppObject* nAppId, BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveItemFromFavorites", 2);
			return __bnm__method__(nAppId, nPublishedFileID);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SubscribeItem(BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeItem", 1);
			return __bnm__method__(nPublishedFileID);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T UnsubscribeItem(BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeItem", 1);
			return __bnm__method__(nPublishedFileID);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetNumSubscribedItems() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumSubscribedItems", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetSubscribedItems(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvecPublishedFileID, BNM::Types::uint cMaxEntries) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubscribedItems", 2);
			return __bnm__method__(pvecPublishedFileID, cMaxEntries);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetItemState(BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemState", 1);
			return __bnm__method__(nPublishedFileID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetItemInstallInfo(BNM::IL2CPP::Il2CppObject* nPublishedFileID, BNM::IL2CPP::Il2CppObject** punSizeOnDisk, BNM::IL2CPP::Il2CppObject** pchFolder, BNM::Types::uint cchFolderSize, BNM::IL2CPP::Il2CppObject** punTimeStamp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemInstallInfo", 5);
			return __bnm__method__(nPublishedFileID, punSizeOnDisk, pchFolder, cchFolderSize, punTimeStamp);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetItemDownloadInfo(BNM::IL2CPP::Il2CppObject* nPublishedFileID, BNM::IL2CPP::Il2CppObject** punBytesDownloaded, BNM::IL2CPP::Il2CppObject** punBytesTotal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemDownloadInfo", 3);
			return __bnm__method__(nPublishedFileID, punBytesDownloaded, punBytesTotal);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DownloadItem(BNM::IL2CPP::Il2CppObject* nPublishedFileID, bool bHighPriority) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadItem", 2);
			return __bnm__method__(nPublishedFileID, bHighPriority);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T BInitWorkshopForGameServer(BNM::IL2CPP::Il2CppObject* unWorkshopDepotID, BNM::Structures::Mono::String* pszFolder) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BInitWorkshopForGameServer", 2);
			return __bnm__method__(unWorkshopDepotID, pszFolder);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SuspendDownloads(bool bSuspend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SuspendDownloads", 1);
			return __bnm__method__(bSuspend);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T StartPlaytimeTracking(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvecPublishedFileID, BNM::Types::uint unNumPublishedFileIDs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPlaytimeTracking", 2);
			return __bnm__method__(pvecPublishedFileID, unNumPublishedFileIDs);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T StopPlaytimeTracking(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvecPublishedFileID, BNM::Types::uint unNumPublishedFileIDs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopPlaytimeTracking", 2);
			return __bnm__method__(pvecPublishedFileID, unNumPublishedFileIDs);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T StopPlaytimeTrackingForAllItems() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopPlaytimeTrackingForAllItems", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddDependency(BNM::IL2CPP::Il2CppObject* nParentPublishedFileID, BNM::IL2CPP::Il2CppObject* nChildPublishedFileID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDependency", 2);
			return __bnm__method__(nParentPublishedFileID, nChildPublishedFileID);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RemoveDependency(BNM::IL2CPP::Il2CppObject* nParentPublishedFileID, BNM::IL2CPP::Il2CppObject* nChildPublishedFileID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDependency", 2);
			return __bnm__method__(nParentPublishedFileID, nChildPublishedFileID);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddAppDependency(BNM::IL2CPP::Il2CppObject* nPublishedFileID, BNM::IL2CPP::Il2CppObject* nAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAppDependency", 2);
			return __bnm__method__(nPublishedFileID, nAppID);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RemoveAppDependency(BNM::IL2CPP::Il2CppObject* nPublishedFileID, BNM::IL2CPP::Il2CppObject* nAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAppDependency", 2);
			return __bnm__method__(nPublishedFileID, nAppID);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAppDependencies(BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppDependencies", 1);
			return __bnm__method__(nPublishedFileID);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeleteItem(BNM::IL2CPP::Il2CppObject* nPublishedFileID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteItem", 1);
			return __bnm__method__(nPublishedFileID);
		}
		
	};
}
