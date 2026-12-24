#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class PeerBase : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "PeerBase", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: ExitGames.Client.Photon.PhotonPeer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T photonPeer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("photonPeer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.PhotonPeer */
				void set_photonPeer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("photonPeer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.IProtocol */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SerializationProtocol() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SerializationProtocol");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.IProtocol */
				void set_SerializationProtocol(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SerializationProtocol");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ConnectionProtocol */
				template <typename T = BNM::Types::byte> T usedTransportProtocol() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usedTransportProtocol");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.ConnectionProtocol */
				void set_usedTransportProtocol(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("usedTransportProtocol");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.IPhotonSocket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T PhotonSocket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PhotonSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.IPhotonSocket */
				void set_PhotonSocket(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PhotonSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $ServerAddress$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ServerAddress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$ServerAddress$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$ServerAddress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $ProxyServerAddress$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ProxyServerAddress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$ProxyServerAddress$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$ProxyServerAddress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ConnectionStateValue */
				template <typename T = BNM::Types::byte> T peerConnectionState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peerConnectionState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.ConnectionStateValue */
				void set_peerConnectionState(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("peerConnectionState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ByteCountLastOperation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ByteCountLastOperation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_ByteCountLastOperation(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ByteCountLastOperation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ByteCountCurrentDispatch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ByteCountCurrentDispatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_ByteCountCurrentDispatch(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ByteCountCurrentDispatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NCommand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CommandInCurrentDispatch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CommandInCurrentDispatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.NCommand */
				void set_CommandInCurrentDispatch(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CommandInCurrentDispatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T packetLossByCrc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("packetLossByCrc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_packetLossByCrc(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("packetLossByCrc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T packetLossByChallenge() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("packetLossByChallenge");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_packetLossByChallenge(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("packetLossByChallenge");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.PeerBase/MyAction> */
				template <typename T = void* /*GENERICTYPE*/> T ActionQueue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActionQueue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.PeerBase/MyAction> */
				void set_ActionQueue(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ActionQueue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T peerID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peerID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set_peerID(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("peerID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T serverTimeOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serverTimeOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_serverTimeOffset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("serverTimeOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T serverTimeOffsetIsAvailable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serverTimeOffsetIsAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_serverTimeOffsetIsAvailable(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("serverTimeOffsetIsAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T roundTripTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roundTripTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_roundTripTime(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("roundTripTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T roundTripTimeVariance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roundTripTimeVariance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_roundTripTimeVariance(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("roundTripTimeVariance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T lastRoundTripTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastRoundTripTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_lastRoundTripTime(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastRoundTripTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T lowestRoundTripTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lowestRoundTripTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_lowestRoundTripTime(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lowestRoundTripTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T highestRoundTripTimeVariance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("highestRoundTripTimeVariance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_highestRoundTripTimeVariance(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("highestRoundTripTimeVariance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T timestampOfLastReceive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timestampOfLastReceive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_timestampOfLastReceive(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("timestampOfLastReceive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> static T peerCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peerCount");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				static void set_peerCount(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("peerCount");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T bytesOut() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bytesOut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_bytesOut(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("bytesOut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T bytesIn() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bytesIn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_bytesIn(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("bytesIn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T PhotonToken() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PhotonToken");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_PhotonToken(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PhotonToken");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CustomInitData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomInitData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_CustomInitData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CustomInitData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T AppId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_AppId(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AppId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.EventData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T reusableEventData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reusableEventData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.EventData */
				void set_reusableEventData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reusableEventData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Diagnostics.Stopwatch */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T watch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("watch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Diagnostics.Stopwatch */
				void set_watch(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("watch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T timeoutInt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeoutInt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_timeoutInt(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("timeoutInt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T timeLastAckReceive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeLastAckReceive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_timeLastAckReceive(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("timeLastAckReceive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T longestSentCall() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("longestSentCall");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_longestSentCall(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("longestSentCall");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T timeLastSendAck() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeLastSendAck");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_timeLastSendAck(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("timeLastSendAck");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T timeLastSendOutgoing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeLastSendOutgoing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_timeLastSendOutgoing(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("timeLastSendOutgoing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ApplicationIsInitialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ApplicationIsInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_ApplicationIsInitialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ApplicationIsInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isEncryptionAvailable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isEncryptionAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isEncryptionAvailable(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isEncryptionAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T outgoingCommandsInStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outgoingCommandsInStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_outgoingCommandsInStream(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outgoingCommandsInStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.StreamBuffer> */
				template <typename T = void* /*GENERICTYPE*/> static T MessageBufferPool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MessageBufferPool");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<ExitGames.Client.Photon.StreamBuffer> */
				static void set_MessageBufferPool(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MessageBufferPool");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T messageHeader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("messageHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_messageHeader(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("messageHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.SocketServer.Security.ICryptoProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CryptoProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CryptoProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.SocketServer.Security.ICryptoProvider */
				void set_CryptoProvider(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CryptoProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Random */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T lagRandomizer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lagRandomizer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Random */
				void set_lagRandomizer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lagRandomizer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.LinkedList`1<ExitGames.Client.Photon.SimulationItem> */
				template <typename T = void* /*GENERICTYPE*/> T NetSimListOutgoing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NetSimListOutgoing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.LinkedList`1<ExitGames.Client.Photon.SimulationItem> */
				void set_NetSimListOutgoing(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("NetSimListOutgoing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.LinkedList`1<ExitGames.Client.Photon.SimulationItem> */
				template <typename T = void* /*GENERICTYPE*/> T NetSimListIncoming() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NetSimListIncoming");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.LinkedList`1<ExitGames.Client.Photon.SimulationItem> */
				void set_NetSimListIncoming(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("NetSimListIncoming");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NetworkSimulationSet */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T networkSimulationSettings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("networkSimulationSettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.NetworkSimulationSet */
				void set_networkSimulationSettings(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("networkSimulationSettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TrafficPackageHeaderSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TrafficPackageHeaderSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_TrafficPackageHeaderSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TrafficPackageHeaderSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ServerAddress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerAddress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ServerAddress(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ServerAddress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ProxyServerAddress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProxyServerAddress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ProxyServerAddress(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ProxyServerAddress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.IPhotonPeerListener */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Listener() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Listener", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
				template <typename T = BNM::Types::byte> T get_debugOut() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_debugOut", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_DisconnectTimeout() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisconnectTimeout", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_timePingInterval() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_timePingInterval", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_ChannelCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChannelCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_BytesOut() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesOut", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_BytesIn() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesIn", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_PeerID() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PeerID", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_timeInt() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_timeInt", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T get_outgoingStreamBufferSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_outgoingStreamBufferSize", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_mtu() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mtu", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsIpv6() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsIpv6", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.StreamBuffer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T MessageBufferPoolGet() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MessageBufferPoolGet", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MessageBufferPoolPut(BNM::IL2CPP::Il2CppObject* buff) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MessageBufferPoolPut", 1);
					return __bnm__method__(buff);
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
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetHttpKeyValueString(void* /*GENERICTYPE*/ dic) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHttpKeyValueString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dic);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T WriteInitRequest() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInitRequest", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T WriteInitV3() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInitV3", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T PepareWebSocketUrl(BNM::Structures::Mono::String* serverAddress, BNM::Structures::Mono::String* appId, BNM::IL2CPP::Il2CppObject* photonToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PepareWebSocketUrl", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serverAddress, appId, photonToken);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnConnect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitCallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitCallback", 0);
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
				template <typename T = bool> T IsTransportEncrypted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTransportEncrypted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EnqueuePhotonMessage(BNM::IL2CPP::Il2CppObject* opBytes, BNM::IL2CPP::Il2CppObject* sendParams) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueuePhotonMessage", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opBytes, sendParams);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.StreamBuffer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SerializeOperationToMessage(BNM::Types::byte opCode, void* /*GENERICTYPE*/ parameters, BNM::Types::byte messageType, bool encrypt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeOperationToMessage", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opCode, parameters, messageType, encrypt);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.StreamBuffer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SerializeOperationToMessage_1(BNM::Types::byte opCode, BNM::IL2CPP::Il2CppObject* parameters, BNM::Types::byte messageType, bool encrypt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeOperationToMessage", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opCode, parameters, messageType, encrypt);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.StreamBuffer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SerializeMessageToMessage(BNM::IL2CPP::Il2CppObject* message, bool encrypt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeMessageToMessage", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message, encrypt);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReceiveIncomingCommands(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inBuff, int dataLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveIncomingCommands", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inBuff, dataLength);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DispatchIncomingCommands() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DispatchIncomingCommands", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DeserializeMessageAndCallback(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeMessageAndCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateRoundTripTimeAndVariance(int lastRoundtripTime) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRoundTripTimeAndVariance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lastRoundtripTime);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ExchangeKeysForEncryption(BNM::IL2CPP::Il2CppObject* lockObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExchangeKeysForEncryption", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lockObject);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DeriveSharedKey(BNM::IL2CPP::Il2CppObject* operationResponse) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeriveSharedKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationResponse);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitEncryption(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* secret) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitEncryption", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](secret);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnqueueActionForDispatch(BNM::IL2CPP::Il2CppObject* action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueueActionForDispatch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnqueueDebugReturn(BNM::Types::byte level, BNM::Structures::Mono::String* debugReturn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueueDebugReturn", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level, debugReturn);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnqueueStatusCallback(int statusValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueueStatusCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statusValue);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NetworkSimulationSet */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NetworkSimulationSettings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NetworkSimulationSettings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendNetworkSimulated(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dataToSend) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendNetworkSimulated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dataToSend);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReceiveNetworkSimulated(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dataReceived) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveNetworkSimulated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dataReceived);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NetworkSimRun() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NetworkSimRun", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_TrafficStatsEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrafficStatsEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.TrafficStats */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrafficStatsIncoming() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrafficStatsIncoming", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.TrafficStats */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrafficStatsOutgoing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrafficStatsOutgoing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.TrafficStatsGameLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrafficStatsGameLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrafficStatsGameLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
