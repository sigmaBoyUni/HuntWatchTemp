#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class UserDataStore

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "UserDataStore", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.UserDataStoreUpdateResponse> */
			template <typename T = void* /*GENERICTYPE*/> static T PrivateDeleteEntryByKey(BNM::Types::ulong userID, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrivateDeleteEntryByKey", 2);
				return __bnm__method__(userID, key);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<System.Collections.Generic.Dictionary`2<System.String,System.String>> */
			template <typename T = void* /*GENERICTYPE*/> static T PrivateGetEntries(BNM::Types::ulong userID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrivateGetEntries", 1);
				return __bnm__method__(userID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<System.Collections.Generic.Dictionary`2<System.String,System.String>> */
			template <typename T = void* /*GENERICTYPE*/> static T PrivateGetEntryByKey(BNM::Types::ulong userID, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrivateGetEntryByKey", 2);
				return __bnm__method__(userID, key);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.UserDataStoreUpdateResponse> */
			template <typename T = void* /*GENERICTYPE*/> static T PrivateWriteEntry(BNM::Types::ulong userID, BNM::Structures::Mono::String* key, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrivateWriteEntry", 3);
				return __bnm__method__(userID, key, $value);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.UserDataStoreUpdateResponse> */
			template <typename T = void* /*GENERICTYPE*/> static T PublicDeleteEntryByKey(BNM::Types::ulong userID, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PublicDeleteEntryByKey", 2);
				return __bnm__method__(userID, key);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<System.Collections.Generic.Dictionary`2<System.String,System.String>> */
			template <typename T = void* /*GENERICTYPE*/> static T PublicGetEntries(BNM::Types::ulong userID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PublicGetEntries", 1);
				return __bnm__method__(userID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<System.Collections.Generic.Dictionary`2<System.String,System.String>> */
			template <typename T = void* /*GENERICTYPE*/> static T PublicGetEntryByKey(BNM::Types::ulong userID, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PublicGetEntryByKey", 2);
				return __bnm__method__(userID, key);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.UserDataStoreUpdateResponse> */
			template <typename T = void* /*GENERICTYPE*/> static T PublicWriteEntry(BNM::Types::ulong userID, BNM::Structures::Mono::String* key, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PublicWriteEntry", 3);
				return __bnm__method__(userID, key, $value);
			}
			
		};
	}
}
