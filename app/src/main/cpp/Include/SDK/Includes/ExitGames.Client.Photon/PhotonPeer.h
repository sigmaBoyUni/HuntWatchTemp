#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class PhotonPeer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "PhotonPeer", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $CommandBufferSize$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CommandBufferSize$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$CommandBufferSize$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CommandBufferSize$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $LimitOfUnreliableCommands$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LimitOfUnreliableCommands$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$LimitOfUnreliableCommands$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LimitOfUnreliableCommands$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T WarningSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WarningSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_WarningSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WarningSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T NativeDatagramEncrypt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NativeDatagramEncrypt");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_NativeDatagramEncrypt(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NativeDatagramEncrypt");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CommandLogSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CommandLogSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_CommandLogSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CommandLogSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T NoSocket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NoSocket");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_NoSocket(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NoSocket");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T DebugBuild() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DebugBuild");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_DebugBuild(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DebugBuild");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NativeEncryptorApiVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NativeEncryptorApiVersion");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NativeEncryptorApiVersion(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NativeEncryptorApiVersion");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.TargetFrameworks */
				template <typename T = int> T TargetFramework() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TargetFramework");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.TargetFrameworks */
				void set_TargetFramework(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TargetFramework");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T NoNativeCallbacks() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NoNativeCallbacks");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_NoNativeCallbacks(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NoNativeCallbacks");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RemoveAppIdFromWebSocketPath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RemoveAppIdFromWebSocketPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_RemoveAppIdFromWebSocketPath(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RemoveAppIdFromWebSocketPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T ClientSdkId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClientSdkId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_ClientSdkId(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ClientSdkId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T clientVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clientVersion");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_clientVersion(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("clientVersion");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T NativeSocketLibAvailable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NativeSocketLibAvailable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_NativeSocketLibAvailable(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NativeSocketLibAvailable");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T NativePayloadEncryptionLibAvailable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NativePayloadEncryptionLibAvailable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_NativePayloadEncryptionLibAvailable(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NativePayloadEncryptionLibAvailable");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T NativeDatagramEncryptionLibAvailable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NativeDatagramEncryptionLibAvailable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_NativeDatagramEncryptionLibAvailable(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NativeDatagramEncryptionLibAvailable");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseInitV3() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseInitV3");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_UseInitV3(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseInitV3");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.SerializationProtocol */
				template <typename T = int> T $SerializationProtocolType$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SerializationProtocolType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.SerializationProtocol */
				void set_$SerializationProtocolType$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$SerializationProtocolType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<ExitGames.Client.Photon.ConnectionProtocol,System.Type> */
				template <typename T = void* /*GENERICTYPE*/> T SocketImplementationConfig() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SocketImplementationConfig");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<ExitGames.Client.Photon.ConnectionProtocol,System.Type> */
				void set_SocketImplementationConfig(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SocketImplementationConfig");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T $SocketImplementation$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SocketImplementation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set_$SocketImplementation$(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("$SocketImplementation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
				template <typename T = BNM::Types::byte> T DebugOut() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DebugOut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.DebugLevel */
				void set_DebugOut(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("DebugOut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.IPhotonPeerListener */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Listener$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Listener$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.IPhotonPeerListener */
				void set_$Listener$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Listener$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<ExitGames.Client.Photon.DisconnectMessage> */
				template <typename T = void* /*GENERICTYPE*/> T OnDisconnectMessage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnDisconnectMessage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<ExitGames.Client.Photon.DisconnectMessage> */
				void set_OnDisconnectMessage(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnDisconnectMessage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T reuseEventInstance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reuseEventInstance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_reuseEventInstance(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("reuseEventInstance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T useByteArraySlicePoolForEvents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useByteArraySlicePoolForEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_useByteArraySlicePoolForEvents(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useByteArraySlicePoolForEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T wrapIncomingStructs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wrapIncomingStructs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_wrapIncomingStructs(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wrapIncomingStructs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SendInCreationOrder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendInCreationOrder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_SendInCreationOrder(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SendInCreationOrder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SequenceDeltaLimitResends() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SequenceDeltaLimitResends");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_SequenceDeltaLimitResends(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SequenceDeltaLimitResends");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SequenceDeltaLimitSends() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SequenceDeltaLimitSends");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_SequenceDeltaLimitSends(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SequenceDeltaLimitSends");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ITrafficRecorder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T TrafficRecorder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TrafficRecorder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.ITrafficRecorder */
				void set_TrafficRecorder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TrafficRecorder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $EnableServerTracing$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EnableServerTracing$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$EnableServerTracing$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$EnableServerTracing$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T quickResendAttempts() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("quickResendAttempts");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_quickResendAttempts(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("quickResendAttempts");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T ChannelCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChannelCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_ChannelCount(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ChannelCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EnableEncryptedFlag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableEncryptedFlag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_EnableEncryptedFlag(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableEncryptedFlag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T crcEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crcEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_crcEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("crcEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SentCountAllowance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SentCountAllowance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_SentCountAllowance(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SentCountAllowance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InitialResendTimeMax() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitialResendTimeMax");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_InitialResendTimeMax(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InitialResendTimeMax");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TimePingInterval() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TimePingInterval");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_TimePingInterval(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TimePingInterval");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T disconnectTimeout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disconnectTimeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_disconnectTimeout(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("disconnectTimeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ConnectionProtocol */
				template <typename T = BNM::Types::byte> T $TransportProtocol$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TransportProtocol$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.ConnectionProtocol */
				void set_$TransportProtocol$(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("$TransportProtocol$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T OutgoingStreamBufferSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OutgoingStreamBufferSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_OutgoingStreamBufferSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OutgoingStreamBufferSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T mtu() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mtu");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_mtu(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("mtu");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $IsSendingOnlyAcks$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsSendingOnlyAcks$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$IsSendingOnlyAcks$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsSendingOnlyAcks$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T AsyncKeyExchange() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AsyncKeyExchange");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_AsyncKeyExchange(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AsyncKeyExchange");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RandomizeSequenceNumbers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RandomizeSequenceNumbers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_RandomizeSequenceNumbers(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RandomizeSequenceNumbers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T RandomizedSequenceNumbers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RandomizedSequenceNumbers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_RandomizedSequenceNumbers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("RandomizedSequenceNumbers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GcmDatagramEncryption() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GcmDatagramEncryption");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_GcmDatagramEncryption(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GcmDatagramEncryption");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.TrafficStats */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $TrafficStatsIncoming$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TrafficStatsIncoming$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.TrafficStats */
				void set_$TrafficStatsIncoming$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$TrafficStatsIncoming$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.TrafficStats */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $TrafficStatsOutgoing$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TrafficStatsOutgoing$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.TrafficStats */
				void set_$TrafficStatsOutgoing$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$TrafficStatsOutgoing$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.TrafficStatsGameLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $TrafficStatsGameLevel$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TrafficStatsGameLevel$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.TrafficStatsGameLevel */
				void set_$TrafficStatsGameLevel$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$TrafficStatsGameLevel$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Diagnostics.Stopwatch */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T trafficStatsStopwatch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trafficStatsStopwatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Diagnostics.Stopwatch */
				void set_trafficStatsStopwatch(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("trafficStatsStopwatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T trafficStatsEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trafficStatsEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_trafficStatsEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("trafficStatsEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.PeerBase */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T peerBase() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peerBase");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.PeerBase */
				void set_peerBase(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("peerBase");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SendOutgoingLockObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendOutgoingLockObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_SendOutgoingLockObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SendOutgoingLockObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DispatchLockObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DispatchLockObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_DispatchLockObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DispatchLockObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T EnqueueLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnqueueLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_EnqueueLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EnqueueLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T payloadEncryptorType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("payloadEncryptorType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set_payloadEncryptorType(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("payloadEncryptorType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PayloadEncryptionSecret() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PayloadEncryptionSecret");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_PayloadEncryptionSecret(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PayloadEncryptionSecret");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T encryptorType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encryptorType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set_encryptorType(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("encryptorType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.Encryption.IPhotonEncryptor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Encryptor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Encryptor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.Encryption.IPhotonEncryptor */
				void set_Encryptor(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Encryptor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $CountDiscarded$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CountDiscarded$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$CountDiscarded$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CountDiscarded$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $DeltaUnreliableNumber$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DeltaUnreliableNumber$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$DeltaUnreliableNumber$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$DeltaUnreliableNumber$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CommandBufferSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CommandBufferSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CommandBufferSize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CommandBufferSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LimitOfUnreliableCommands() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LimitOfUnreliableCommands", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LimitOfUnreliableCommands(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LimitOfUnreliableCommands", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LocalTimeInMilliSeconds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalTimeInMilliSeconds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T CommandLogToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CommandLogToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_ClientSdkIdShifted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientSdkIdShifted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ClientVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientVersion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_Version() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Version", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.SerializationProtocol */
				template <typename T = int> T get_SerializationProtocolType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializationProtocolType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SerializationProtocolType(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SerializationProtocolType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_SocketImplementation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SocketImplementation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SocketImplementation(BNM::MonoType* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SocketImplementation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.IPhotonPeerListener */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Listener() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Listener", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Listener(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Listener", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_OnDisconnectMessage(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnDisconnectMessage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_OnDisconnectMessage(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnDisconnectMessage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ReuseEventInstance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReuseEventInstance", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ReuseEventInstance(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReuseEventInstance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UseByteArraySlicePoolForEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseByteArraySlicePoolForEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseByteArraySlicePoolForEvents(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseByteArraySlicePoolForEvents", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_WrapIncomingStructs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WrapIncomingStructs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_WrapIncomingStructs(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WrapIncomingStructs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ByteArraySlicePool */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ByteArraySlicePool() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ByteArraySlicePool", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_BytesIn() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesIn", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_BytesOut() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesOut", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ByteCountCurrentDispatch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ByteCountCurrentDispatch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_CommandInfoCurrentDispatch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CommandInfoCurrentDispatch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ByteCountLastOperation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ByteCountLastOperation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_EnableServerTracing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableServerTracing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EnableServerTracing(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableServerTracing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_QuickResendAttempts() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QuickResendAttempts", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_QuickResendAttempts(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_QuickResendAttempts", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.PeerStateValue */
				template <typename T = BNM::Types::byte> T get_PeerState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PeerState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_PeerID() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PeerID", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_QueuedIncomingCommands() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueuedIncomingCommands", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_QueuedOutgoingCommands() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueuedOutgoingCommands", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MessageBufferPoolTrim(int countOfBuffers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MessageBufferPoolTrim", 1);
					return __bnm__method__(countOfBuffers);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MessageBufferPoolSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MessageBufferPoolSize", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CrcEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CrcEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CrcEnabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CrcEnabled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_PacketLossByCrc() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PacketLossByCrc", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_PacketLossByChallenge() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PacketLossByChallenge", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_SentReliableCommandsCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SentReliableCommandsCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ResentReliableCommands() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResentReliableCommands", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_DisconnectTimeout() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisconnectTimeout", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DisconnectTimeout(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisconnectTimeout", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ServerTimeInMilliSeconds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerTimeInMilliSeconds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LocalMsTimestampDelegate(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LocalMsTimestampDelegate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ConnectionTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConnectionTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LastSendAckTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastSendAckTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LastSendOutgoingTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastSendOutgoingTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LongestSentCall() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongestSentCall", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LongestSentCall(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LongestSentCall", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_RoundTripTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RoundTripTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_RoundTripTimeVariance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RoundTripTimeVariance", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LastRoundTripTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastRoundTripTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TimestampOfLastSocketReceive() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimestampOfLastSocketReceive", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ServerAddress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerAddress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ServerIpAddress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerIpAddress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ConnectionProtocol */
				template <typename T = BNM::Types::byte> T get_UsedProtocol() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsedProtocol", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ConnectionProtocol */
				template <typename T = BNM::Types::byte> T get_TransportProtocol() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TransportProtocol", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TransportProtocol(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TransportProtocol", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsSimulationEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSimulationEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsSimulationEnabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsSimulationEnabled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NetworkSimulationSet */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NetworkSimulationSettings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NetworkSimulationSettings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MaximumTransferUnit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaximumTransferUnit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MaximumTransferUnit(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaximumTransferUnit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsEncryptionAvailable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsEncryptionAvailable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsSendingOnlyAcks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSendingOnlyAcks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsSendingOnlyAcks(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsSendingOnlyAcks", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.TrafficStats */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrafficStatsIncoming() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrafficStatsIncoming", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TrafficStatsIncoming(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrafficStatsIncoming", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.TrafficStats */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrafficStatsOutgoing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrafficStatsOutgoing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TrafficStatsOutgoing(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrafficStatsOutgoing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.TrafficStatsGameLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrafficStatsGameLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrafficStatsGameLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TrafficStatsGameLevel(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrafficStatsGameLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_TrafficStatsElapsedMs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrafficStatsElapsedMs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_TrafficStatsEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrafficStatsEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TrafficStatsEnabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrafficStatsEnabled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TrafficStatsReset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrafficStatsReset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeTrafficStats() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeTrafficStats", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T VitalStatsToString(bool all) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VitalStatsToString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](all);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_PayloadEncryptorType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PayloadEncryptorType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PayloadEncryptorType(BNM::MonoType* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PayloadEncryptorType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_EncryptorType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EncryptorType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EncryptorType(BNM::MonoType* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EncryptorType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CountDiscarded() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CountDiscarded", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CountDiscarded(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CountDiscarded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_DeltaUnreliableNumber() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeltaUnreliableNumber", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DeltaUnreliableNumber(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DeltaUnreliableNumber", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Connect(BNM::Structures::Mono::String* serverAddress, BNM::Structures::Mono::String* appId, BNM::IL2CPP::Il2CppObject* photonToken, BNM::IL2CPP::Il2CppObject* customInitData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serverAddress, appId, photonToken, customInitData);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Connect_1(BNM::Structures::Mono::String* serverAddress, BNM::Structures::Mono::String* proxyServerAddress, BNM::Structures::Mono::String* appId, BNM::IL2CPP::Il2CppObject* photonToken, BNM::IL2CPP::Il2CppObject* customInitData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serverAddress, proxyServerAddress, appId, photonToken, customInitData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CreatePeerBase() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePeerBase", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Disconnect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisconnectMessageCall(BNM::IL2CPP::Il2CppObject* dm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisconnectMessageCall", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dm);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopThread() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopThread", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FetchServerTimestamp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FetchServerTimestamp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EstablishEncryption() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EstablishEncryption", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T InitDatagramEncryption(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* encryptionSecret, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hmacSecret, bool randomizedSequenceNumbers, bool chainingModeGCM) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitDatagramEncryption", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](encryptionSecret, hmacSecret, randomizedSequenceNumbers, chainingModeGCM);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitPayloadEncryption(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* secret) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitPayloadEncryption", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](secret);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Service() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Service", 0);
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
				template <typename T = bool> T DispatchIncomingCommands() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DispatchIncomingCommands", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SendOperation(BNM::Types::byte operationCode, void* /*GENERICTYPE*/ operationParameters, BNM::IL2CPP::Il2CppObject* sendOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOperation", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationCode, operationParameters, sendOptions);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SendOperation_1(BNM::Types::byte operationCode, BNM::IL2CPP::Il2CppObject* operationParameters, BNM::IL2CPP::Il2CppObject* sendOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOperation", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationCode, operationParameters, sendOptions);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T RegisterType(BNM::MonoType* customType, BNM::Types::byte code, BNM::IL2CPP::Il2CppObject* serializeMethod, BNM::IL2CPP::Il2CppObject* constructor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterType", 4);
					return __bnm__method__(customType, code, serializeMethod, constructor);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T RegisterType_1(BNM::MonoType* customType, BNM::Types::byte code, BNM::IL2CPP::Il2CppObject* serializeMethod, BNM::IL2CPP::Il2CppObject* constructor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterType", 4);
					return __bnm__method__(customType, code, serializeMethod, constructor);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EstablishEncryptionb__220_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<EstablishEncryption>b__220_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
