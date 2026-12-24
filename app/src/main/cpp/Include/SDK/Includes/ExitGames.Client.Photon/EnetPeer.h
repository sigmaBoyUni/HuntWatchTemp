#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class EnetPeer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "EnetPeer", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CRC_LENGTH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CRC_LENGTH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CRC_LENGTH(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CRC_LENGTH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T EncryptedDataGramHeaderSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EncryptedDataGramHeaderSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_EncryptedDataGramHeaderSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EncryptedDataGramHeaderSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T EncryptedHeaderSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EncryptedHeaderSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_EncryptedHeaderSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EncryptedHeaderSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T QUICK_RESEND_QUEUELIMIT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("QUICK_RESEND_QUEUELIMIT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_QUICK_RESEND_QUEUELIMIT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("QUICK_RESEND_QUEUELIMIT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NCommandPool */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T nCommandPool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nCommandPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.NCommandPool */
				void set_nCommandPool(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nCommandPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<ExitGames.Client.Photon.NCommand> */
				template <typename T = void* /*GENERICTYPE*/> T sentReliableCommands() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sentReliableCommands");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<ExitGames.Client.Photon.NCommand> */
				void set_sentReliableCommands(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("sentReliableCommands");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.StreamBuffer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T outgoingAcknowledgementsPool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outgoingAcknowledgementsPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.StreamBuffer */
				void set_outgoingAcknowledgementsPool(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("outgoingAcknowledgementsPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T UnsequencedWindowSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnsequencedWindowSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_UnsequencedWindowSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UnsequencedWindowSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T unsequencedWindow() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unsequencedWindow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_unsequencedWindow(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("unsequencedWindow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T outgoingUnsequencedGroupNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outgoingUnsequencedGroupNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_outgoingUnsequencedGroupNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outgoingUnsequencedGroupNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T incomingUnsequencedGroupNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("incomingUnsequencedGroupNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_incomingUnsequencedGroupNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("incomingUnsequencedGroupNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T udpCommandCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("udpCommandCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_udpCommandCount(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("udpCommandCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T udpBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("udpBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_udpBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("udpBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T udpBufferIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("udpBufferIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_udpBufferIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("udpBufferIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T bufferForEncryption() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferForEncryption");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_bufferForEncryption(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("bufferForEncryption");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T commandBufferSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("commandBufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_commandBufferSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("commandBufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T challenge() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("challenge");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_challenge(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("challenge");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T reliableCommandsRepeated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reliableCommandsRepeated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_reliableCommandsRepeated(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("reliableCommandsRepeated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T reliableCommandsSent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reliableCommandsSent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_reliableCommandsSent(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("reliableCommandsSent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T serverSentTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serverSentTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_serverSentTime(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("serverSentTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T udpHeader0xF3() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("udpHeader0xF3");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_udpHeader0xF3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("udpHeader0xF3");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T datagramEncryptedConnection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("datagramEncryptedConnection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_datagramEncryptedConnection(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("datagramEncryptedConnection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.EnetChannel[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T channelArray() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("channelArray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.EnetChannel[] */
				void set_channelArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("channelArray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T ControlChannelNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ControlChannelNumber");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_ControlChannelNumber(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ControlChannelNumber");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> static T PeerIdForConnect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PeerIdForConnect");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				static void set_PeerIdForConnect(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("PeerIdForConnect");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> static T PeerIdForConnectTrace() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PeerIdForConnectTrace");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				static void set_PeerIdForConnectTrace(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("PeerIdForConnectTrace");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Queue`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T commandsToRemove() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("commandsToRemove");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<System.Int32> */
				void set_commandsToRemove(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("commandsToRemove");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T fragmentLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fragmentLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_fragmentLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fragmentLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T fragmentLengthDatagramEncrypt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fragmentLengthDatagramEncrypt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_fragmentLengthDatagramEncrypt(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fragmentLengthDatagramEncrypt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T fragmentLengthMtuValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fragmentLengthMtuValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_fragmentLengthMtuValue(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fragmentLengthMtuValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.NCommand> */
				template <typename T = void* /*GENERICTYPE*/> T CommandQueue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CommandQueue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.NCommand> */
				void set_CommandQueue(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CommandQueue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_QueuedIncomingCommandsCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueuedIncomingCommandsCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_QueuedOutgoingCommandsCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueuedOutgoingCommandsCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_SentReliableCommandsCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SentReliableCommandsCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsTransportEncrypted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTransportEncrypted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ApplyRandomizedSequenceNumbers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyRandomizedSequenceNumbers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.EnetChannel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetChannel(BNM::Types::byte channelNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChannel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelNumber);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Connect(BNM::Structures::Mono::String* ipport, BNM::Structures::Mono::String* proxyServerAddress, BNM::Structures::Mono::String* appID, BNM::IL2CPP::Il2CppObject* photonToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ipport, proxyServerAddress, appID, photonToken);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnConnect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Disconnect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopConnection() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopConnection", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FetchServerTimestamp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FetchServerTimestamp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DispatchIncomingCommands() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DispatchIncomingCommands", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetFragmentLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFragmentLength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CalculatePacketSize(int inSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculatePacketSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inSize);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CalculateInitialOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateInitialOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SendAcksOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAcksOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SendOutgoingCommands() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOutgoingCommands", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EnqueuePhotonMessage(BNM::IL2CPP::Il2CppObject* opBytes, BNM::IL2CPP::Il2CppObject* sendParams) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueuePhotonMessage", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opBytes, sendParams);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CreateAndEnqueueCommand(BNM::Types::byte commandType, BNM::IL2CPP::Il2CppObject* payload, BNM::Types::byte channelNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAndEnqueueCommand", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](commandType, payload, channelNumber);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SerializeAckToBuffer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeAckToBuffer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SerializeToBuffer(void* /*GENERICTYPE*/ commandList) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeToBuffer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](commandList);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SerializeCommandToBuffer(BNM::IL2CPP::Il2CppObject* command, bool commandIsInSentQueue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeCommandToBuffer", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command, commandIsInSentQueue);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendToSocket(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendToSocket", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendDataEncrypted(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendDataEncrypted", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T QueueSentCommand(BNM::IL2CPP::Il2CppObject* command, bool commandIsAlreadyInSentQueue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueSentCommand", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command, commandIsAlreadyInSentQueue);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T QueueOutgoingReliableCommand(BNM::IL2CPP::Il2CppObject* command) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueOutgoingReliableCommand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T QueueOutgoingUnreliableCommand(BNM::IL2CPP::Il2CppObject* command) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueOutgoingUnreliableCommand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T QueueOutgoingAcknowledgement(BNM::IL2CPP::Il2CppObject* readCommand, int sendTime) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueOutgoingAcknowledgement", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](readCommand, sendTime);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReceiveIncomingCommands(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inBuff, int inDataLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveIncomingCommands", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inBuff, inDataLength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExecuteCommand(BNM::IL2CPP::Il2CppObject* command) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteCommand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T QueueIncomingCommand(BNM::IL2CPP::Il2CppObject* command) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueIncomingCommand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NCommand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T RemoveSentReliableCommand(int ackReceivedReliableSequenceNumber, int ackReceivedChannel, bool isUnsequenced) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSentReliableCommand", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ackReceivedReliableSequenceNumber, ackReceivedChannel, isUnsequenced);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T CommandListToString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* list) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CommandListToString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](list);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExecuteCommandb__66_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ExecuteCommand>b__66_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
