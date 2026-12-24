#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class NCommand : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "NCommand", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T FV_UNRELIABLE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FV_UNRELIABLE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_FV_UNRELIABLE(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("FV_UNRELIABLE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T FV_RELIABLE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FV_RELIABLE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_FV_RELIABLE(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("FV_RELIABLE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T FV_UNRELIABLE_UNSEQUENCED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FV_UNRELIABLE_UNSEQUENCED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_FV_UNRELIABLE_UNSEQUENCED(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("FV_UNRELIABLE_UNSEQUENCED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T FV_RELIBALE_UNSEQUENCED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FV_RELIBALE_UNSEQUENCED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_FV_RELIBALE_UNSEQUENCED(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("FV_RELIBALE_UNSEQUENCED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_NONE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_NONE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_NONE(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_NONE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_ACK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_ACK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_ACK(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_ACK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_CONNECT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_CONNECT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_CONNECT(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_CONNECT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_VERIFYCONNECT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_VERIFYCONNECT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_VERIFYCONNECT(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_VERIFYCONNECT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_DISCONNECT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_DISCONNECT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_DISCONNECT(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_DISCONNECT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_PING() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_PING");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_PING(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_PING");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_SENDRELIABLE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_SENDRELIABLE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_SENDRELIABLE(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_SENDRELIABLE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_SENDUNRELIABLE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_SENDUNRELIABLE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_SENDUNRELIABLE(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_SENDUNRELIABLE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_SENDFRAGMENT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_SENDFRAGMENT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_SENDFRAGMENT(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_SENDFRAGMENT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_SENDUNSEQUENCED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_SENDUNSEQUENCED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_SENDUNSEQUENCED(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_SENDUNSEQUENCED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_EG_SERVERTIME() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_EG_SERVERTIME");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_EG_SERVERTIME(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_EG_SERVERTIME");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_EG_SEND_UNRELIABLE_PROCESSED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_EG_SEND_UNRELIABLE_PROCESSED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_EG_SEND_UNRELIABLE_PROCESSED(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_EG_SEND_UNRELIABLE_PROCESSED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_EG_SEND_RELIABLE_UNSEQUENCED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_EG_SEND_RELIABLE_UNSEQUENCED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_EG_SEND_RELIABLE_UNSEQUENCED(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_EG_SEND_RELIABLE_UNSEQUENCED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_EG_SEND_FRAGMENT_UNSEQUENCED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_EG_SEND_FRAGMENT_UNSEQUENCED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_EG_SEND_FRAGMENT_UNSEQUENCED(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_EG_SEND_FRAGMENT_UNSEQUENCED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T CT_EG_ACK_UNSEQUENCED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CT_EG_ACK_UNSEQUENCED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_CT_EG_ACK_UNSEQUENCED(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CT_EG_ACK_UNSEQUENCED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T HEADER_UDP_PACK_LENGTH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HEADER_UDP_PACK_LENGTH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_HEADER_UDP_PACK_LENGTH(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HEADER_UDP_PACK_LENGTH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CmdSizeMinimum() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CmdSizeMinimum");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CmdSizeMinimum(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CmdSizeMinimum");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CmdSizeAck() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CmdSizeAck");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CmdSizeAck(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CmdSizeAck");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CmdSizeConnect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CmdSizeConnect");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CmdSizeConnect(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CmdSizeConnect");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CmdSizeVerifyConnect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CmdSizeVerifyConnect");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CmdSizeVerifyConnect(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CmdSizeVerifyConnect");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CmdSizeDisconnect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CmdSizeDisconnect");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CmdSizeDisconnect(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CmdSizeDisconnect");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CmdSizePing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CmdSizePing");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CmdSizePing(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CmdSizePing");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CmdSizeReliableHeader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CmdSizeReliableHeader");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CmdSizeReliableHeader(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CmdSizeReliableHeader");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CmdSizeUnreliableHeader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CmdSizeUnreliableHeader");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CmdSizeUnreliableHeader(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CmdSizeUnreliableHeader");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CmdSizeUnsequensedHeader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CmdSizeUnsequensedHeader");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CmdSizeUnsequensedHeader(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CmdSizeUnsequensedHeader");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CmdSizeFragmentHeader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CmdSizeFragmentHeader");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CmdSizeFragmentHeader(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CmdSizeFragmentHeader");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CmdSizeMaxHeader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CmdSizeMaxHeader");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CmdSizeMaxHeader(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CmdSizeMaxHeader");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T commandFlags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("commandFlags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_commandFlags(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("commandFlags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T commandType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("commandType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_commandType(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("commandType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T commandChannelID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("commandChannelID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_commandChannelID(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("commandChannelID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T reliableSequenceNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_reliableSequenceNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("reliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T unreliableSequenceNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unreliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_unreliableSequenceNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("unreliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T unsequencedGroupNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unsequencedGroupNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_unsequencedGroupNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("unsequencedGroupNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T reservedByte() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reservedByte");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_reservedByte(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("reservedByte");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T startSequenceNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_startSequenceNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("startSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T fragmentCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fragmentCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_fragmentCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fragmentCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T fragmentNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fragmentNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_fragmentNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fragmentNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T totalLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_totalLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("totalLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T fragmentOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fragmentOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_fragmentOffset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fragmentOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T fragmentsRemaining() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fragmentsRemaining");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_fragmentsRemaining(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fragmentsRemaining");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T commandSentTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("commandSentTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_commandSentTime(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("commandSentTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T commandSentCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("commandSentCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_commandSentCount(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("commandSentCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T roundTripTimeout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roundTripTimeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_roundTripTimeout(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("roundTripTimeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T timeoutTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeoutTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_timeoutTime(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("timeoutTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ackReceivedReliableSequenceNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ackReceivedReliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_ackReceivedReliableSequenceNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ackReceivedReliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ackReceivedSentTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ackReceivedSentTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_ackReceivedSentTime(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ackReceivedSentTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_Size(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.StreamBuffer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Payload() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Payload");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.StreamBuffer */
				void set_Payload(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Payload");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NCommandPool */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T returnPool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("returnPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.NCommandPool */
				void set_returnPool(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("returnPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_SizeOfPayload() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SizeOfPayload", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsFlaggedUnsequenced() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFlaggedUnsequenced", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsFlaggedReliable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFlaggedReliable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CreateAck(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, ExitGames::Client::Photon::NCommand* commandToAck, int sentTime) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAck", 4);
					return __bnm__method__(buffer, offset, commandToAck, sentTime);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* peer, BNM::Types::byte commandType, BNM::IL2CPP::Il2CppObject* payload, BNM::Types::byte channel) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](peer, commandType, payload, channel);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize_1(BNM::IL2CPP::Il2CppObject* peer, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inBuff, BNM::IL2CPP::Il2CppObject* readingOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](peer, inBuff, readingOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeHeader(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bufferIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeHeader", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bufferIndex);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Serialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FreePayload() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreePayload", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Release() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CompareTo(ExitGames::Client::Photon::NCommand* other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
