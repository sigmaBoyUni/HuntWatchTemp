#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class AssetFile

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "AssetFile", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetFileDeleteResult> */
			template <typename T = void* /*GENERICTYPE*/> static T Delete(BNM::Types::ulong assetFileID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delete", 1);
				return __bnm__method__(assetFileID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetFileDeleteResult> */
			template <typename T = void* /*GENERICTYPE*/> static T DeleteById(BNM::Types::ulong assetFileID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteById", 1);
				return __bnm__method__(assetFileID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetFileDeleteResult> */
			template <typename T = void* /*GENERICTYPE*/> static T DeleteByName(BNM::Structures::Mono::String* assetFileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteByName", 1);
				return __bnm__method__(assetFileName);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetFileDownloadResult> */
			template <typename T = void* /*GENERICTYPE*/> static T Download(BNM::Types::ulong assetFileID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Download", 1);
				return __bnm__method__(assetFileID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetFileDownloadResult> */
			template <typename T = void* /*GENERICTYPE*/> static T DownloadById(BNM::Types::ulong assetFileID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadById", 1);
				return __bnm__method__(assetFileID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetFileDownloadResult> */
			template <typename T = void* /*GENERICTYPE*/> static T DownloadByName(BNM::Structures::Mono::String* assetFileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadByName", 1);
				return __bnm__method__(assetFileName);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetFileDownloadCancelResult> */
			template <typename T = void* /*GENERICTYPE*/> static T DownloadCancel(BNM::Types::ulong assetFileID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadCancel", 1);
				return __bnm__method__(assetFileID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetFileDownloadCancelResult> */
			template <typename T = void* /*GENERICTYPE*/> static T DownloadCancelById(BNM::Types::ulong assetFileID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadCancelById", 1);
				return __bnm__method__(assetFileID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetFileDownloadCancelResult> */
			template <typename T = void* /*GENERICTYPE*/> static T DownloadCancelByName(BNM::Structures::Mono::String* assetFileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadCancelByName", 1);
				return __bnm__method__(assetFileName);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetDetailsList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetList", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetDetails> */
			template <typename T = void* /*GENERICTYPE*/> static T Status(BNM::Types::ulong assetFileID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Status", 1);
				return __bnm__method__(assetFileID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetDetails> */
			template <typename T = void* /*GENERICTYPE*/> static T StatusById(BNM::Types::ulong assetFileID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StatusById", 1);
				return __bnm__method__(assetFileID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AssetDetails> */
			template <typename T = void* /*GENERICTYPE*/> static T StatusByName(BNM::Structures::Mono::String* assetFileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StatusByName", 1);
				return __bnm__method__(assetFileName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetDownloadUpdateNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDownloadUpdateNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			
		};
	}
}
