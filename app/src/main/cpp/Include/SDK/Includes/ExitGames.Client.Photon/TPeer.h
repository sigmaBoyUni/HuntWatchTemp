#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class TPeer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "TPeer", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TCP_HEADER_BYTES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TCP_HEADER_BYTES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TCP_HEADER_BYTES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TCP_HEADER_BYTES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MSG_HEADER_BYTES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MSG_HEADER_BYTES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MSG_HEADER_BYTES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MSG_HEADER_BYTES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ALL_HEADER_BYTES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ALL_HEADER_BYTES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ALL_HEADER_BYTES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ALL_HEADER_BYTES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.StreamBuffer> */
				template <typename T = void* /*GENERICTYPE*/> T incomingList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("incomingList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.StreamBuffer> */
				void set_incomingList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("incomingList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<ExitGames.Client.Photon.StreamBuffer> */
				template <typename T = void* /*GENERICTYPE*/> T outgoingStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outgoingStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<ExitGames.Client.Photon.StreamBuffer> */
				void set_outgoingStream(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("outgoingStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T lastPingResult() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastPingResult");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_lastPingResult(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastPingResult");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T pingRequest() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pingRequest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_pingRequest(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("pingRequest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T tcpFramedMessageHead() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tcpFramedMessageHead");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_tcpFramedMessageHead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tcpFramedMessageHead");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T tcpMsgHead() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tcpMsgHead");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_tcpMsgHead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tcpMsgHead");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DoFraming() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DoFraming");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_DoFraming(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DoFraming");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Connect(BNM::Structures::Mono::String* serverAddress, BNM::Structures::Mono::String* proxyServerAddress, BNM::Structures::Mono::String* appID, BNM::IL2CPP::Il2CppObject* photonToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serverAddress, proxyServerAddress, appID, photonToken);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnqueueInit(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueueInit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DispatchIncomingCommands() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DispatchIncomingCommands", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SendOutgoingCommands() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOutgoingCommands", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SendAcksOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAcksOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EnqueuePhotonMessage(BNM::IL2CPP::Il2CppObject* opBytes, BNM::IL2CPP::Il2CppObject* sendParams) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueuePhotonMessage", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opBytes, sendParams);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EnqueueMessageAsPayload(int deliveryMode, BNM::IL2CPP::Il2CppObject* opMessage, BNM::Types::byte channelId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueueMessageAsPayload", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deliveryMode, opMessage, channelId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendPing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendPing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReceiveIncomingCommands(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inbuff, int dataLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveIncomingCommands", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inbuff, dataLength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadPingResult(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inbuff) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPingResult", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inbuff);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadPingResult_1(BNM::IL2CPP::Il2CppObject* operationResponse) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPingResult", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationResponse);
				}
				
			};
		}
	}
}
