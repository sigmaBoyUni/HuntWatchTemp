#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamRemoteStorage

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamRemoteStorage", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FileWrite(BNM::Structures::Mono::String* pchFile, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvData, int cubData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileWrite", 3);
			return __bnm__method__(pchFile, pvData, cubData);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FileRead(BNM::Structures::Mono::String* pchFile, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvData, int cubDataToRead) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileRead", 3);
			return __bnm__method__(pchFile, pvData, cubDataToRead);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FileWriteAsync(BNM::Structures::Mono::String* pchFile, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvData, BNM::Types::uint cubData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileWriteAsync", 3);
			return __bnm__method__(pchFile, pvData, cubData);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FileReadAsync(BNM::Structures::Mono::String* pchFile, BNM::Types::uint nOffset, BNM::Types::uint cubToRead) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileReadAsync", 3);
			return __bnm__method__(pchFile, nOffset, cubToRead);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FileReadAsyncComplete(BNM::IL2CPP::Il2CppObject* hReadCall, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvBuffer, BNM::Types::uint cubToRead) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileReadAsyncComplete", 3);
			return __bnm__method__(hReadCall, pvBuffer, cubToRead);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FileForget(BNM::Structures::Mono::String* pchFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileForget", 1);
			return __bnm__method__(pchFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FileDelete(BNM::Structures::Mono::String* pchFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileDelete", 1);
			return __bnm__method__(pchFile);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FileShare(BNM::Structures::Mono::String* pchFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileShare", 1);
			return __bnm__method__(pchFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetSyncPlatforms(BNM::Structures::Mono::String* pchFile, int eRemoteStoragePlatform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSyncPlatforms", 2);
			return __bnm__method__(pchFile, eRemoteStoragePlatform);
		}
		/* @brief Orig Type: Steamworks.UGCFileWriteStreamHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FileWriteStreamOpen(BNM::Structures::Mono::String* pchFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileWriteStreamOpen", 1);
			return __bnm__method__(pchFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FileWriteStreamWriteChunk(BNM::IL2CPP::Il2CppObject* writeHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvData, int cubData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileWriteStreamWriteChunk", 3);
			return __bnm__method__(writeHandle, pvData, cubData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FileWriteStreamClose(BNM::IL2CPP::Il2CppObject* writeHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileWriteStreamClose", 1);
			return __bnm__method__(writeHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FileWriteStreamCancel(BNM::IL2CPP::Il2CppObject* writeHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileWriteStreamCancel", 1);
			return __bnm__method__(writeHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FileExists(BNM::Structures::Mono::String* pchFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileExists", 1);
			return __bnm__method__(pchFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FilePersisted(BNM::Structures::Mono::String* pchFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilePersisted", 1);
			return __bnm__method__(pchFile);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetFileSize(BNM::Structures::Mono::String* pchFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileSize", 1);
			return __bnm__method__(pchFile);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T GetFileTimestamp(BNM::Structures::Mono::String* pchFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileTimestamp", 1);
			return __bnm__method__(pchFile);
		}
		/* @brief Orig Type: Steamworks.ERemoteStoragePlatform */
		template <typename T = int> static T GetSyncPlatforms(BNM::Structures::Mono::String* pchFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSyncPlatforms", 1);
			return __bnm__method__(pchFile);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetFileCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetFileNameAndSize(int iFile, BNM::IL2CPP::Il2CppObject** pnFileSizeInBytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileNameAndSize", 2);
			return __bnm__method__(iFile, pnFileSizeInBytes);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetQuota(BNM::IL2CPP::Il2CppObject** pnTotalBytes, BNM::IL2CPP::Il2CppObject** puAvailableBytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQuota", 2);
			return __bnm__method__(pnTotalBytes, puAvailableBytes);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsCloudEnabledForAccount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCloudEnabledForAccount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsCloudEnabledForApp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCloudEnabledForApp", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetCloudEnabledForApp(bool bEnabled) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCloudEnabledForApp", 1);
			return __bnm__method__(bEnabled);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T UGCDownload(BNM::IL2CPP::Il2CppObject* hContent, BNM::Types::uint unPriority) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UGCDownload", 2);
			return __bnm__method__(hContent, unPriority);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUGCDownloadProgress(BNM::IL2CPP::Il2CppObject* hContent, BNM::IL2CPP::Il2CppObject** pnBytesDownloaded, BNM::IL2CPP::Il2CppObject** pnBytesExpected) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUGCDownloadProgress", 3);
			return __bnm__method__(hContent, pnBytesDownloaded, pnBytesExpected);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUGCDetails(BNM::IL2CPP::Il2CppObject* hContent, BNM::IL2CPP::Il2CppObject** pnAppID, BNM::IL2CPP::Il2CppObject** ppchName, BNM::IL2CPP::Il2CppObject** pnFileSizeInBytes, BNM::IL2CPP::Il2CppObject** pSteamIDOwner) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUGCDetails", 5);
			return __bnm__method__(hContent, pnAppID, ppchName, pnFileSizeInBytes, pSteamIDOwner);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T UGCRead(BNM::IL2CPP::Il2CppObject* hContent, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvData, int cubDataToRead, BNM::Types::uint cOffset, int eAction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UGCRead", 5);
			return __bnm__method__(hContent, pvData, cubDataToRead, cOffset, eAction);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetCachedUGCCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedUGCCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.UGCHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCachedUGCHandle(int iCachedContent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedUGCHandle", 1);
			return __bnm__method__(iCachedContent);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T PublishWorkshopFile(BNM::Structures::Mono::String* pchFile, BNM::Structures::Mono::String* pchPreviewFile, BNM::IL2CPP::Il2CppObject* nConsumerAppId, BNM::Structures::Mono::String* pchTitle, BNM::Structures::Mono::String* pchDescription, int eVisibility, void* /*GENERICTYPE*/ pTags, int eWorkshopFileType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PublishWorkshopFile", 8);
			return __bnm__method__(pchFile, pchPreviewFile, nConsumerAppId, pchTitle, pchDescription, eVisibility, pTags, eWorkshopFileType);
		}
		/* @brief Orig Type: Steamworks.PublishedFileUpdateHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreatePublishedFileUpdateRequest(BNM::IL2CPP::Il2CppObject* unPublishedFileId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePublishedFileUpdateRequest", 1);
			return __bnm__method__(unPublishedFileId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdatePublishedFileFile(BNM::IL2CPP::Il2CppObject* updateHandle, BNM::Structures::Mono::String* pchFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePublishedFileFile", 2);
			return __bnm__method__(updateHandle, pchFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdatePublishedFilePreviewFile(BNM::IL2CPP::Il2CppObject* updateHandle, BNM::Structures::Mono::String* pchPreviewFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePublishedFilePreviewFile", 2);
			return __bnm__method__(updateHandle, pchPreviewFile);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdatePublishedFileTitle(BNM::IL2CPP::Il2CppObject* updateHandle, BNM::Structures::Mono::String* pchTitle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePublishedFileTitle", 2);
			return __bnm__method__(updateHandle, pchTitle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdatePublishedFileDescription(BNM::IL2CPP::Il2CppObject* updateHandle, BNM::Structures::Mono::String* pchDescription) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePublishedFileDescription", 2);
			return __bnm__method__(updateHandle, pchDescription);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdatePublishedFileVisibility(BNM::IL2CPP::Il2CppObject* updateHandle, int eVisibility) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePublishedFileVisibility", 2);
			return __bnm__method__(updateHandle, eVisibility);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdatePublishedFileTags(BNM::IL2CPP::Il2CppObject* updateHandle, void* /*GENERICTYPE*/ pTags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePublishedFileTags", 2);
			return __bnm__method__(updateHandle, pTags);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CommitPublishedFileUpdate(BNM::IL2CPP::Il2CppObject* updateHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CommitPublishedFileUpdate", 1);
			return __bnm__method__(updateHandle);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPublishedFileDetails(BNM::IL2CPP::Il2CppObject* unPublishedFileId, BNM::Types::uint unMaxSecondsOld) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPublishedFileDetails", 2);
			return __bnm__method__(unPublishedFileId, unMaxSecondsOld);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeletePublishedFile(BNM::IL2CPP::Il2CppObject* unPublishedFileId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeletePublishedFile", 1);
			return __bnm__method__(unPublishedFileId);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T EnumerateUserPublishedFiles(BNM::Types::uint unStartIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumerateUserPublishedFiles", 1);
			return __bnm__method__(unStartIndex);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SubscribePublishedFile(BNM::IL2CPP::Il2CppObject* unPublishedFileId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribePublishedFile", 1);
			return __bnm__method__(unPublishedFileId);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T EnumerateUserSubscribedFiles(BNM::Types::uint unStartIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumerateUserSubscribedFiles", 1);
			return __bnm__method__(unStartIndex);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T UnsubscribePublishedFile(BNM::IL2CPP::Il2CppObject* unPublishedFileId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribePublishedFile", 1);
			return __bnm__method__(unPublishedFileId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdatePublishedFileSetChangeDescription(BNM::IL2CPP::Il2CppObject* updateHandle, BNM::Structures::Mono::String* pchChangeDescription) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePublishedFileSetChangeDescription", 2);
			return __bnm__method__(updateHandle, pchChangeDescription);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPublishedItemVoteDetails(BNM::IL2CPP::Il2CppObject* unPublishedFileId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPublishedItemVoteDetails", 1);
			return __bnm__method__(unPublishedFileId);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T UpdateUserPublishedItemVote(BNM::IL2CPP::Il2CppObject* unPublishedFileId, bool bVoteUp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateUserPublishedItemVote", 2);
			return __bnm__method__(unPublishedFileId, bVoteUp);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetUserPublishedItemVoteDetails(BNM::IL2CPP::Il2CppObject* unPublishedFileId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserPublishedItemVoteDetails", 1);
			return __bnm__method__(unPublishedFileId);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T EnumerateUserSharedWorkshopFiles(BNM::IL2CPP::Il2CppObject* steamId, BNM::Types::uint unStartIndex, void* /*GENERICTYPE*/ pRequiredTags, void* /*GENERICTYPE*/ pExcludedTags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumerateUserSharedWorkshopFiles", 4);
			return __bnm__method__(steamId, unStartIndex, pRequiredTags, pExcludedTags);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T PublishVideo(int eVideoProvider, BNM::Structures::Mono::String* pchVideoAccount, BNM::Structures::Mono::String* pchVideoIdentifier, BNM::Structures::Mono::String* pchPreviewFile, BNM::IL2CPP::Il2CppObject* nConsumerAppId, BNM::Structures::Mono::String* pchTitle, BNM::Structures::Mono::String* pchDescription, int eVisibility, void* /*GENERICTYPE*/ pTags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PublishVideo", 9);
			return __bnm__method__(eVideoProvider, pchVideoAccount, pchVideoIdentifier, pchPreviewFile, nConsumerAppId, pchTitle, pchDescription, eVisibility, pTags);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetUserPublishedFileAction(BNM::IL2CPP::Il2CppObject* unPublishedFileId, int eAction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUserPublishedFileAction", 2);
			return __bnm__method__(unPublishedFileId, eAction);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T EnumeratePublishedFilesByUserAction(int eAction, BNM::Types::uint unStartIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumeratePublishedFilesByUserAction", 2);
			return __bnm__method__(eAction, unStartIndex);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T EnumeratePublishedWorkshopFiles(int eEnumerationType, BNM::Types::uint unStartIndex, BNM::Types::uint unCount, BNM::Types::uint unDays, void* /*GENERICTYPE*/ pTags, void* /*GENERICTYPE*/ pUserTags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumeratePublishedWorkshopFiles", 6);
			return __bnm__method__(eEnumerationType, unStartIndex, unCount, unDays, pTags, pUserTags);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T UGCDownloadToLocation(BNM::IL2CPP::Il2CppObject* hContent, BNM::Structures::Mono::String* pchLocation, BNM::Types::uint unPriority) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UGCDownloadToLocation", 3);
			return __bnm__method__(hContent, pchLocation, unPriority);
		}
		
	};
}
