#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Chat {
		class ChatChannel : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Chat", "ChatChannel", BNM::Image("PhotonChat.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T Senders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Senders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_Senders(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Senders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T Messages() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Messages");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Object> */
			void set_Messages(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Messages");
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
			template <typename T = int> T ChannelID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChannelID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ChannelID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ChannelID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsPrivate$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsPrivate$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsPrivate$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsPrivate$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $LastMsgId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LastMsgId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$LastMsgId$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LastMsgId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T properties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("properties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.Object> */
			void set_properties(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("properties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $PublishSubscribers$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PublishSubscribers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$PublishSubscribers$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$PublishSubscribers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $MaxSubscribers$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MaxSubscribers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$MaxSubscribers$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$MaxSubscribers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T Subscribers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Subscribers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			void set_Subscribers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Subscribers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPrivate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPrivate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsPrivate(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsPrivate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MessageCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MessageCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_LastMsgId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastMsgId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_LastMsgId(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LastMsgId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_PublishSubscribers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PublishSubscribers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PublishSubscribers(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PublishSubscribers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxSubscribers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxSubscribers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxSubscribers(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxSubscribers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::Structures::Mono::String* sender, BNM::IL2CPP::Il2CppObject* message, int msgId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, message, msgId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* senders, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* messages, int lastMsgId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](senders, messages, lastMsgId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TruncateMessages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TruncateMessages", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearMessages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMessages", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToStringMessages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToStringMessages", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadChannelProperties(void* /*GENERICTYPE*/ newProperties) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadChannelProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newProperties);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddSubscribers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* users) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSubscribers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](users);
			}
			
		};
	}
}
