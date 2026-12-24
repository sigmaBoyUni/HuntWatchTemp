#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Chat {
		class ChatClient : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Chat", "ChatClient", BNM::Image("PhotonChat.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T FriendRequestListMax() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FriendRequestListMax");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_FriendRequestListMax(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FriendRequestListMax");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DefaultMaxSubscribers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultMaxSubscribers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DefaultMaxSubscribers(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultMaxSubscribers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T HttpForwardWebFlag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpForwardWebFlag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_HttpForwardWebFlag(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("HttpForwardWebFlag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $EnableProtocolFallback$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EnableProtocolFallback$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$EnableProtocolFallback$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$EnableProtocolFallback$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $NameServerAddress$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$NameServerAddress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$NameServerAddress$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$NameServerAddress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $FrontendAddress$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FrontendAddress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$FrontendAddress$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$FrontendAddress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T chatRegion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chatRegion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_chatRegion(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("chatRegion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Chat.ChatState */
			template <typename T = int> T $State$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$State$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Chat.ChatState */
			void set_$State$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$State$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Chat.ChatDisconnectCause */
			template <typename T = int> T $DisconnectedCause$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DisconnectedCause$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Chat.ChatDisconnectCause */
			void set_$DisconnectedCause$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$DisconnectedCause$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $AppVersion$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AppVersion$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$AppVersion$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$AppVersion$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $AppId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AppId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$AppId$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$AppId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Chat.AuthenticationValues */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $AuthValues$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AuthValues$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Chat.AuthenticationValues */
			void set_$AuthValues$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$AuthValues$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T MessageLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MessageLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_MessageLimit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MessageLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T PrivateChatHistoryLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrivateChatHistoryLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_PrivateChatHistoryLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrivateChatHistoryLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,Photon.Chat.ChatChannel> */
			template <typename T = void* /*GENERICTYPE*/> T PublicChannels() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PublicChannels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,Photon.Chat.ChatChannel> */
			void set_PublicChannels(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PublicChannels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,Photon.Chat.ChatChannel> */
			template <typename T = void* /*GENERICTYPE*/> T PrivateChannels() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrivateChannels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,Photon.Chat.ChatChannel> */
			void set_PrivateChannels(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PrivateChannels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T PublicChannelsUnsubscribing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PublicChannelsUnsubscribing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			void set_PublicChannelsUnsubscribing(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PublicChannelsUnsubscribing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Chat.IChatClientListener */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T listener() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("listener");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Chat.IChatClientListener */
			void set_listener(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("listener");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Chat.ChatPeer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T chatPeer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chatPeer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Chat.ChatPeer */
			void set_chatPeer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("chatPeer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ChatAppName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChatAppName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ChatAppName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ChatAppName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T didAuthenticate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("didAuthenticate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_didAuthenticate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("didAuthenticate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T statusToSetWhenConnected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("statusToSetWhenConnected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Int32> */
			void set_statusToSetWhenConnected(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("statusToSetWhenConnected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T messageToSetWhenConnected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("messageToSetWhenConnected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_messageToSetWhenConnected(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("messageToSetWhenConnected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T msDeltaForServiceCalls() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("msDeltaForServiceCalls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_msDeltaForServiceCalls(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("msDeltaForServiceCalls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T msTimestampOfLastServiceCall() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("msTimestampOfLastServiceCall");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_msTimestampOfLastServiceCall(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("msTimestampOfLastServiceCall");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $UseBackgroundWorkerForSending$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UseBackgroundWorkerForSending$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$UseBackgroundWorkerForSending$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$UseBackgroundWorkerForSending$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EnableProtocolFallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableProtocolFallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EnableProtocolFallback(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableProtocolFallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NameServerAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NameServerAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NameServerAddress(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NameServerAddress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_FrontendAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FrontendAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FrontendAddress(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FrontendAddress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ChatRegion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChatRegion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ChatRegion(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ChatRegion", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Chat.ChatState */
			template <typename T = int> T get_State() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_State", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_State(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_State", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Chat.ChatDisconnectCause */
			template <typename T = int> T get_DisconnectedCause() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisconnectedCause", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DisconnectedCause(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisconnectedCause", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanChat() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanChat", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanChatInChannel(BNM::Structures::Mono::String* channelName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanChatInChannel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasPeer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasPeer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_AppVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AppVersion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AppVersion(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AppVersion", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_AppId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AppId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AppId(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AppId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Chat.AuthenticationValues */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AuthValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthValues", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AuthValues(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AuthValues", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_UserId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UserId(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UserId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UseBackgroundWorkerForSending() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseBackgroundWorkerForSending", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UseBackgroundWorkerForSending(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseBackgroundWorkerForSending", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.ConnectionProtocol */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TransportProtocol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TransportProtocol", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TransportProtocol(BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TransportProtocol", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<ExitGames.Client.Photon.ConnectionProtocol,System.Type> */
			template <typename T = void* /*GENERICTYPE*/> T get_SocketImplementationConfig() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SocketImplementationConfig", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ConnectUsingSettings(BNM::IL2CPP::Il2CppObject* appSettings) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectUsingSettings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appSettings);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Connect(BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* appVersion, BNM::IL2CPP::Il2CppObject* authValues) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appId, appVersion, authValues);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ConnectAndSetStatus(BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* appVersion, BNM::IL2CPP::Il2CppObject* authValues, int status, BNM::IL2CPP::Il2CppObject* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectAndSetStatus", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appId, appVersion, authValues, status, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Service() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Service", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendOutgoingInBackground() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOutgoingInBackground", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendAcksOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAcksOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Disconnect(int cause) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cause);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopThread() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopThread", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Subscribe(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* channels) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channels);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Subscribe_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* channels, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lastMsgIds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channels, lastMsgIds);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Subscribe_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* channels, int messagesFromHistory) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channels, messagesFromHistory);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Unsubscribe(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* channels) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unsubscribe", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channels);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PublishMessage(BNM::Structures::Mono::String* channelName, BNM::IL2CPP::Il2CppObject* message, bool forwardAsWebhook) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PublishMessage", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelName, message, forwardAsWebhook);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PublishMessageUnreliable(BNM::Structures::Mono::String* channelName, BNM::IL2CPP::Il2CppObject* message, bool forwardAsWebhook) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PublishMessageUnreliable", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelName, message, forwardAsWebhook);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T publishMessage(BNM::Structures::Mono::String* channelName, BNM::IL2CPP::Il2CppObject* message, bool reliable, bool forwardAsWebhook) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("publishMessage", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelName, message, reliable, forwardAsWebhook);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendPrivateMessage(BNM::Structures::Mono::String* target, BNM::IL2CPP::Il2CppObject* message, bool forwardAsWebhook) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendPrivateMessage", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, message, forwardAsWebhook);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendPrivateMessage_1(BNM::Structures::Mono::String* target, BNM::IL2CPP::Il2CppObject* message, bool encrypt, bool forwardAsWebhook) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendPrivateMessage", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, message, encrypt, forwardAsWebhook);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendPrivateMessageUnreliable(BNM::Structures::Mono::String* target, BNM::IL2CPP::Il2CppObject* message, bool encrypt, bool forwardAsWebhook) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendPrivateMessageUnreliable", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, message, encrypt, forwardAsWebhook);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T sendPrivateMessage(BNM::Structures::Mono::String* target, BNM::IL2CPP::Il2CppObject* message, bool encrypt, bool reliable, bool forwardAsWebhook) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendPrivateMessage", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, message, encrypt, reliable, forwardAsWebhook);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetOnlineStatus(int status, BNM::IL2CPP::Il2CppObject* message, bool skipMessage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOnlineStatus", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](status, message, skipMessage);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetOnlineStatus_1(int status) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOnlineStatus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](status);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetOnlineStatus_2(int status, BNM::IL2CPP::Il2CppObject* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOnlineStatus", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](status, message);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AddFriends(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* friends) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFriends", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](friends);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RemoveFriends(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* friends) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFriends", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](friends);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetPrivateChannelNameByUser(BNM::Structures::Mono::String* userName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPrivateChannelNameByUser", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetChannel(BNM::Structures::Mono::String* channelName, bool isPrivate, BNM::IL2CPP::Il2CppObject** channel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetChannel", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelName, isPrivate, channel);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetChannel_1(BNM::Structures::Mono::String* channelName, BNM::IL2CPP::Il2CppObject** channel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetChannel", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelName, channel);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetPrivateChannelByUser(BNM::Structures::Mono::String* userId, BNM::IL2CPP::Il2CppObject** channel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetPrivateChannelByUser", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userId, channel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DebugOut(BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DebugOut", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DebugOut() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DebugOut", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExitGames_Client_Photon_IPhotonPeerListener_DebugReturn(BNM::Types::byte level, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExitGames.Client.Photon.IPhotonPeerListener.DebugReturn", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExitGames_Client_Photon_IPhotonPeerListener_OnEvent(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExitGames.Client.Photon.IPhotonPeerListener.OnEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExitGames_Client_Photon_IPhotonPeerListener_OnOperationResponse(BNM::IL2CPP::Il2CppObject* operationResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExitGames.Client.Photon.IPhotonPeerListener.OnOperationResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationResponse);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExitGames_Client_Photon_IPhotonPeerListener_OnStatusChanged(int statusCode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExitGames.Client.Photon.IPhotonPeerListener.OnStatusChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statusCode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TryAuthenticateOnNameServer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAuthenticateOnNameServer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendChannelOperation(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* channels, BNM::Types::byte operation, int historyLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendChannelOperation", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channels, operation, historyLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandlePrivateMessageEvent(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePrivateMessageEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleChatMessagesEvent(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleChatMessagesEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSubscribeEvent(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSubscribeEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleUnsubscribeEvent(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUnsubscribeEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleAuthResponse(BNM::IL2CPP::Il2CppObject* operationResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleAuthResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationResponse);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleStatusUpdate(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStatusUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ConnectToFrontEnd() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectToFrontEnd", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AuthenticateOnFrontEnd() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AuthenticateOnFrontEnd", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleUserUnsubscribedEvent(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUserUnsubscribedEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleUserSubscribedEvent(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUserSubscribedEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Subscribe_3(BNM::Structures::Mono::String* channel, int lastMsgId, int messagesFromHistory, BNM::IL2CPP::Il2CppObject* creationOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, lastMsgId, messagesFromHistory, creationOptions);
			}
			
		};
	}
}
