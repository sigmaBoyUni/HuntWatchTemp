#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Chat {
		class ChatOperationCode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Chat", "ChatOperationCode", BNM::Image("PhotonChat.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Authenticate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Authenticate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Authenticate(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Authenticate");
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
			template <typename T = BNM::Types::byte> static T Publish() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Publish");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Publish(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Publish");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T SendPrivate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendPrivate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_SendPrivate(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SendPrivate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ChannelHistory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChannelHistory");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ChannelHistory(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ChannelHistory");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T UpdateStatus() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpdateStatus");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_UpdateStatus(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("UpdateStatus");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T AddFriends() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AddFriends");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_AddFriends(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("AddFriends");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T RemoveFriends() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RemoveFriends");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_RemoveFriends(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("RemoveFriends");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T SetProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SetProperties");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_SetProperties(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SetProperties");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
