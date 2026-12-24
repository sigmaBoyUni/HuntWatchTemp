#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Chat {
		class ChatParameterCode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Chat", "ChatParameterCode", BNM::Image("PhotonChat.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Channels() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Channels");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Channels(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Channels");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Channel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Channel");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Channel(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Channel");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Messages() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Messages");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Messages(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Messages");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Message() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Message");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Message(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Message");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Senders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Senders");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Senders(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Senders");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Sender() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Sender");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Sender(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Sender");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ChannelUserCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChannelUserCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ChannelUserCount(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ChannelUserCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T UserId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_UserId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("UserId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T MsgId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MsgId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_MsgId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("MsgId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T MsgIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MsgIds");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_MsgIds(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("MsgIds");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Secret() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Secret");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Secret(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Secret");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T SubscribeResults() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SubscribeResults");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_SubscribeResults(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SubscribeResults");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Status() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Status");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Status(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Status");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Friends() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Friends");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Friends(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Friends");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T SkipMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SkipMessage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_SkipMessage(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SkipMessage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T HistoryLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HistoryLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_HistoryLength(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("HistoryLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T DebugMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DebugMessage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_DebugMessage(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("DebugMessage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T WebFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WebFlags");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_WebFlags(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("WebFlags");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Properties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Properties");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Properties(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Properties");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ChannelSubscribers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChannelSubscribers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ChannelSubscribers(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ChannelSubscribers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T DebugData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DebugData");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_DebugData(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("DebugData");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ExpectedValues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpectedValues");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ExpectedValues(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ExpectedValues");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Broadcast() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Broadcast");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Broadcast(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Broadcast");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T UserProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserProperties");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_UserProperties(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("UserProperties");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T UniqueRoomId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UniqueRoomId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_UniqueRoomId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("UniqueRoomId");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
