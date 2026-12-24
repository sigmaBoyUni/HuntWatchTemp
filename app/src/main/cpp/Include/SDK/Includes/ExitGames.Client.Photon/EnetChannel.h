#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class EnetChannel : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "EnetChannel", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T ChannelNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChannelNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_ChannelNumber(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ChannelNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2<System.Int32,ExitGames.Client.Photon.NCommand> */
				template <typename T = void* /*GENERICTYPE*/> T incomingReliableCommandsList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("incomingReliableCommandsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2<System.Int32,ExitGames.Client.Photon.NCommand> */
				void set_incomingReliableCommandsList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("incomingReliableCommandsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2<System.Int32,ExitGames.Client.Photon.NCommand> */
				template <typename T = void* /*GENERICTYPE*/> T incomingUnreliableCommandsList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("incomingUnreliableCommandsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2<System.Int32,ExitGames.Client.Photon.NCommand> */
				void set_incomingUnreliableCommandsList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("incomingUnreliableCommandsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.NCommand> */
				template <typename T = void* /*GENERICTYPE*/> T incomingUnsequencedCommandsList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("incomingUnsequencedCommandsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.NCommand> */
				void set_incomingUnsequencedCommandsList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("incomingUnsequencedCommandsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2<System.Int32,ExitGames.Client.Photon.NCommand> */
				template <typename T = void* /*GENERICTYPE*/> T incomingUnsequencedFragments() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("incomingUnsequencedFragments");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2<System.Int32,ExitGames.Client.Photon.NCommand> */
				void set_incomingUnsequencedFragments(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("incomingUnsequencedFragments");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.NCommand> */
				template <typename T = void* /*GENERICTYPE*/> T outgoingReliableCommandsList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outgoingReliableCommandsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.NCommand> */
				void set_outgoingReliableCommandsList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("outgoingReliableCommandsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.NCommand> */
				template <typename T = void* /*GENERICTYPE*/> T outgoingUnreliableCommandsList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outgoingUnreliableCommandsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.NCommand> */
				void set_outgoingUnreliableCommandsList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("outgoingUnreliableCommandsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T incomingReliableSequenceNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("incomingReliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_incomingReliableSequenceNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("incomingReliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T incomingUnreliableSequenceNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("incomingUnreliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_incomingUnreliableSequenceNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("incomingUnreliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T outgoingReliableSequenceNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outgoingReliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_outgoingReliableSequenceNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outgoingReliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T outgoingUnreliableSequenceNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outgoingUnreliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_outgoingUnreliableSequenceNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outgoingUnreliableSequenceNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T outgoingReliableUnsequencedNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outgoingReliableUnsequencedNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_outgoingReliableUnsequencedNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outgoingReliableUnsequencedNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T reliableUnsequencedNumbersCompletelyReceived() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reliableUnsequencedNumbersCompletelyReceived");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_reliableUnsequencedNumbersCompletelyReceived(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("reliableUnsequencedNumbersCompletelyReceived");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T reliableUnsequencedNumbersReceived() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reliableUnsequencedNumbersReceived");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
				void set_reliableUnsequencedNumbersReceived(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("reliableUnsequencedNumbersReceived");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T highestReceivedAck() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("highestReceivedAck");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_highestReceivedAck(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("highestReceivedAck");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ContainsUnreliableSequenceNumber(int unreliableSequenceNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsUnreliableSequenceNumber", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unreliableSequenceNumber);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NCommand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FetchUnreliableSequenceNumber(int unreliableSequenceNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FetchUnreliableSequenceNumber", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unreliableSequenceNumber);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ContainsReliableSequenceNumber(int reliableSequenceNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsReliableSequenceNumber", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reliableSequenceNumber);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NCommand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FetchReliableSequenceNumber(int reliableSequenceNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FetchReliableSequenceNumber", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reliableSequenceNumber);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetFragment(int reliableSequenceNumber, bool isSequenced, BNM::IL2CPP::Il2CppObject** fragment) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetFragment", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reliableSequenceNumber, isSequenced, fragment);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveFragment(int reliableSequenceNumber, bool isSequenced) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFragment", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reliableSequenceNumber, isSequenced);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T clearAll() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clearAll", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T QueueIncomingReliableUnsequenced(BNM::IL2CPP::Il2CppObject* command) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueIncomingReliableUnsequenced", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command);
				}
				
			};
		}
	}
}
