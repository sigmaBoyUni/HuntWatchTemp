#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Chat {
		class ChatEventCode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Chat", "ChatEventCode", BNM::Image("PhotonChat.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ChatMessages() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChatMessages");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ChatMessages(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ChatMessages");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Users() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Users");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Users(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Users");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PrivateMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrivateMessage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PrivateMessage(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PrivateMessage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T FriendsList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FriendsList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_FriendsList(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("FriendsList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T StatusUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StatusUpdate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_StatusUpdate(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("StatusUpdate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Subscribe() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Subscribe");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Subscribe(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Subscribe");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Unsubscribe() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Unsubscribe");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Unsubscribe(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Unsubscribe");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PropertiesChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PropertiesChanged");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PropertiesChanged(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PropertiesChanged");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T UserSubscribed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserSubscribed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_UserSubscribed(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("UserSubscribed");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T UserUnsubscribed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserUnsubscribed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_UserUnsubscribed(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("UserUnsubscribed");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ErrorInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ErrorInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ErrorInfo(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ErrorInfo");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
