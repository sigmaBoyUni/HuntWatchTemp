#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PhotonNetwork

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonNetwork", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T PunVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PunVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_PunVersion(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PunVersion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T gameVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gameVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_gameVersion(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("gameVersion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.LoadBalancingClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NetworkingClient() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NetworkingClient");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.LoadBalancingClient */
			static void set_NetworkingClient(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NetworkingClient");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MAX_VIEW_IDS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_VIEW_IDS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MAX_VIEW_IDS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_VIEW_IDS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ServerSettingsFileName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ServerSettingsFileName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ServerSettingsFileName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ServerSettingsFileName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.ServerSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T photonServerSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("photonServerSettings");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.ServerSettings */
			static void set_photonServerSettings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("photonServerSettings");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T PlayerPrefsKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerPrefsKey");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_PlayerPrefsKey(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PlayerPrefsKey");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.ConnectMethod */
			template <typename T = int> static T ConnectMethod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConnectMethod");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.ConnectMethod */
			static void set_ConnectMethod(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ConnectMethod");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PunLogLevel */
			template <typename T = int> static T LogLevel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LogLevel");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PunLogLevel */
			static void set_LogLevel(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LogLevel");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T EnableCloseConnection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableCloseConnection");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_EnableCloseConnection(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableCloseConnection");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T PrecisionForVectorSynchronization() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrecisionForVectorSynchronization");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_PrecisionForVectorSynchronization(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("PrecisionForVectorSynchronization");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T PrecisionForQuaternionSynchronization() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrecisionForQuaternionSynchronization");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_PrecisionForQuaternionSynchronization(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("PrecisionForQuaternionSynchronization");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T PrecisionForFloatSynchronization() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrecisionForFloatSynchronization");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_PrecisionForFloatSynchronization(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("PrecisionForFloatSynchronization");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T offlineMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("offlineMode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_offlineMode(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("offlineMode");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.Room */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T offlineModeRoom() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("offlineModeRoom");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.Room */
			static void set_offlineModeRoom(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("offlineModeRoom");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T automaticallySyncScene() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("automaticallySyncScene");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_automaticallySyncScene(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("automaticallySyncScene");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T sendFrequency() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sendFrequency");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_sendFrequency(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sendFrequency");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T serializationFrequency() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializationFrequency");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_serializationFrequency(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("serializationFrequency");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T isMessageQueueRunning() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isMessageQueueRunning");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_isMessageQueueRunning(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isMessageQueueRunning");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T frametime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frametime");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_frametime(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("frametime");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T frame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frame");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_frame(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("frame");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.Stopwatch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T StartupStopwatch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StartupStopwatch");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.Stopwatch */
			static void set_StartupStopwatch(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StartupStopwatch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T MinimalTimeScaleToDispatchInFixedUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinimalTimeScaleToDispatchInFixedUpdate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_MinimalTimeScaleToDispatchInFixedUpdate(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MinimalTimeScaleToDispatchInFixedUpdate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T $UseAlternativeUdpPorts$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UseAlternativeUdpPorts$");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_$UseAlternativeUdpPorts$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$UseAlternativeUdpPorts$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T lastUsedViewSubId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastUsedViewSubId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_lastUsedViewSubId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastUsedViewSubId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T lastUsedViewSubIdStatic() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastUsedViewSubIdStatic");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_lastUsedViewSubIdStatic(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastUsedViewSubIdStatic");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T PrefabsWithoutMagicCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrefabsWithoutMagicCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			static void set_PrefabsWithoutMagicCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PrefabsWithoutMagicCallback");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SendInstantiateEvHashtable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendInstantiateEvHashtable");
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.Hashtable */
			static void set_SendInstantiateEvHashtable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SendInstantiateEvHashtable");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.RaiseEventOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SendInstantiateRaiseEventOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendInstantiateRaiseEventOptions");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.RaiseEventOptions */
			static void set_SendInstantiateRaiseEventOptions(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SendInstantiateRaiseEventOptions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> static T allowedReceivingGroups() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowedReceivingGroups");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Byte> */
			static void set_allowedReceivingGroups(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("allowedReceivingGroups");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> static T blockedSendingGroups() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blockedSendingGroups");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Byte> */
			static void set_blockedSendingGroups(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("blockedSendingGroups");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<Photon.Pun.PhotonView> */
			template <typename T = void* /*GENERICTYPE*/> static T reusablePVHashset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reusablePVHashset");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<Photon.Pun.PhotonView> */
			static void set_reusablePVHashset(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("reusablePVHashset");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2<System.Int32,Photon.Pun.PhotonView> */
			template <typename T = void* /*GENERICTYPE*/> static T photonViewList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("photonViewList");
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2<System.Int32,Photon.Pun.PhotonView> */
			static void set_photonViewList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("photonViewList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<Photon.Pun.PhotonView,Photon.Realtime.Player> */
			template <typename T = void* /*GENERICTYPE*/> static T OnOwnershipRequestEv() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnOwnershipRequestEv");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<Photon.Pun.PhotonView,Photon.Realtime.Player> */
			static void set_OnOwnershipRequestEv(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnOwnershipRequestEv");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<Photon.Pun.PhotonView,Photon.Realtime.Player> */
			template <typename T = void* /*GENERICTYPE*/> static T OnOwnershipTransferedEv() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnOwnershipTransferedEv");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<Photon.Pun.PhotonView,Photon.Realtime.Player> */
			static void set_OnOwnershipTransferedEv(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnOwnershipTransferedEv");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<Photon.Pun.PhotonView,Photon.Realtime.Player> */
			template <typename T = void* /*GENERICTYPE*/> static T OnOwnershipTransferFailedEv() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnOwnershipTransferFailedEv");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<Photon.Pun.PhotonView,Photon.Realtime.Player> */
			static void set_OnOwnershipTransferFailedEv(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnOwnershipTransferFailedEv");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T currentLevelPrefix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentLevelPrefix");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_currentLevelPrefix(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("currentLevelPrefix");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T loadingLevelAndPausedNetwork() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loadingLevelAndPausedNetwork");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_loadingLevelAndPausedNetwork(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("loadingLevelAndPausedNetwork");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CurrentSceneProperty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CurrentSceneProperty");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CurrentSceneProperty(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CurrentSceneProperty");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CurrentScenePropertyLoadAsync() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CurrentScenePropertyLoadAsync");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CurrentScenePropertyLoadAsync(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CurrentScenePropertyLoadAsync");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.IPunPrefabPool */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T prefabPool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prefabPool");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.IPunPrefabPool */
			static void set_prefabPool(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("prefabPool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T UseRpcMonoBehaviourCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseRpcMonoBehaviourCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_UseRpcMonoBehaviourCache(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseRpcMonoBehaviourCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.List`1<System.Reflection.MethodInfo>> */
			template <typename T = void* /*GENERICTYPE*/> static T monoRPCMethodsCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("monoRPCMethodsCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.List`1<System.Reflection.MethodInfo>> */
			static void set_monoRPCMethodsCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("monoRPCMethodsCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> static T rpcShortcuts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rpcShortcuts");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Int32> */
			static void set_rpcShortcuts(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("rpcShortcuts");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RunRpcCoroutines() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RunRpcCoroutines");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_RunRpcCoroutines(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RunRpcCoroutines");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _AsyncLevelLoadingOperation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_AsyncLevelLoadingOperation");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.AsyncOperation */
			static void set__AsyncLevelLoadingOperation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_AsyncLevelLoadingOperation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T _levelLoadingProgress() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_levelLoadingProgress");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set__levelLoadingProgress(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_levelLoadingProgress");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T typePunRPC() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typePunRPC");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_typePunRPC(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typePunRPC");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T typePhotonMessageInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typePhotonMessageInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_typePhotonMessageInfo(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typePhotonMessageInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T keyByteZero() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyByteZero");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_keyByteZero(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyByteZero");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T keyByteOne() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyByteOne");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_keyByteOne(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyByteOne");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T keyByteTwo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyByteTwo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_keyByteTwo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyByteTwo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T keyByteThree() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyByteThree");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_keyByteThree(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyByteThree");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T keyByteFour() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyByteFour");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_keyByteFour(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyByteFour");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T keyByteFive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyByteFive");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_keyByteFive(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyByteFive");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T keyByteSix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyByteSix");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_keyByteSix(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyByteSix");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T keyByteSeven() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyByteSeven");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_keyByteSeven(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyByteSeven");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T keyByteEight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyByteEight");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_keyByteEight(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyByteEight");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T emptyObjectArray() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emptyObjectArray");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			static void set_emptyObjectArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("emptyObjectArray");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T emptyTypeArray() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emptyTypeArray");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type[] */
			static void set_emptyTypeArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("emptyTypeArray");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Pun.PhotonView> */
			template <typename T = void* /*GENERICTYPE*/> static T foundPVs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("foundPVs");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Pun.PhotonView> */
			static void set_foundPVs(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("foundPVs");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T removeFilter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("removeFilter");
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.Hashtable */
			static void set_removeFilter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("removeFilter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ServerCleanDestroyEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ServerCleanDestroyEvent");
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.Hashtable */
			static void set_ServerCleanDestroyEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ServerCleanDestroyEvent");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.RaiseEventOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ServerCleanOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ServerCleanOptions");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.RaiseEventOptions */
			static void set_ServerCleanOptions(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ServerCleanOptions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.RaiseEventOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SendToAllOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendToAllOptions");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.RaiseEventOptions */
			static void set_SendToAllOptions(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SendToAllOptions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.RaiseEventOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SendToOthersOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendToOthersOptions");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.RaiseEventOptions */
			static void set_SendToOthersOptions(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SendToOthersOptions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.RaiseEventOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SendToSingleOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendToSingleOptions");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.RaiseEventOptions */
			static void set_SendToSingleOptions(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SendToSingleOptions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rpcFilterByViewId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rpcFilterByViewId");
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.Hashtable */
			static void set_rpcFilterByViewId(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rpcFilterByViewId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.RaiseEventOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T OpCleanRpcBufferOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OpCleanRpcBufferOptions");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.RaiseEventOptions */
			static void set_OpCleanRpcBufferOptions(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OpCleanRpcBufferOptions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rpcEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rpcEvent");
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.Hashtable */
			static void set_rpcEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rpcEvent");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.RaiseEventOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T RpcOptionsToAll() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RpcOptionsToAll");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.RaiseEventOptions */
			static void set_RpcOptionsToAll(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RpcOptionsToAll");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ObjectsInOneUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ObjectsInOneUpdate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ObjectsInOneUpdate(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ObjectsInOneUpdate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PhotonStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T serializeStreamOut() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializeStreamOut");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonStream */
			static void set_serializeStreamOut(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("serializeStreamOut");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PhotonStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T serializeStreamIn() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializeStreamIn");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonStream */
			static void set_serializeStreamIn(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("serializeStreamIn");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.RaiseEventOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T serializeRaiseEvOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializeRaiseEvOptions");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.RaiseEventOptions */
			static void set_serializeRaiseEvOptions(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("serializeRaiseEvOptions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Photon.Pun.PhotonNetwork/RaiseEventBatch,Photon.Pun.PhotonNetwork/SerializeViewBatch> */
			template <typename T = void* /*GENERICTYPE*/> static T serializeViewBatches() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializeViewBatches");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Photon.Pun.PhotonNetwork/RaiseEventBatch,Photon.Pun.PhotonNetwork/SerializeViewBatch> */
			static void set_serializeViewBatches(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("serializeViewBatches");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SyncViewId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SyncViewId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SyncViewId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SyncViewId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SyncCompressed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SyncCompressed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SyncCompressed(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SyncCompressed");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SyncNullValues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SyncNullValues");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SyncNullValues(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SyncNullValues");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SyncFirstValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SyncFirstValue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SyncFirstValue(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SyncFirstValue");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.RegionHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _cachedRegionHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedRegionHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.RegionHandler */
			static void set__cachedRegionHandler(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cachedRegionHandler");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_GameVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GameVersion", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_GameVersion(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GameVersion", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_AppVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AppVersion", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Photon.Pun.ServerSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_PhotonServerSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PhotonServerSettings", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_PhotonServerSettings(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PhotonServerSettings", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_ServerAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerAddress", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_CloudRegion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CloudRegion", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_CurrentCluster() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentCluster", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_BestRegionSummaryInPreferences() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BestRegionSummaryInPreferences", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_BestRegionSummaryInPreferences(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BestRegionSummaryInPreferences", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_IsConnected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConnected", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_IsConnectedAndReady() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConnectedAndReady", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Photon.Realtime.ClientState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_NetworkClientState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NetworkClientState", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Photon.Realtime.ServerConnection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Server() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Server", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Photon.Realtime.AuthenticationValues */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_AuthValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthValues", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_AuthValues(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AuthValues", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Photon.Realtime.TypedLobby */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CurrentLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentLobby", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Photon.Realtime.Room */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CurrentRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentRoom", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_LocalPlayer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalPlayer", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_NickName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NickName", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_NickName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NickName", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Photon.Realtime.Player[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_PlayerList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlayerList", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Photon.Realtime.Player[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_PlayerListOthers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlayerListOthers", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_OfflineMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OfflineMode", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_OfflineMode(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OfflineMode", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_AutomaticallySyncScene() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AutomaticallySyncScene", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_AutomaticallySyncScene(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AutomaticallySyncScene", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_EnableLobbyStatistics() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableLobbyStatistics", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_InLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InLobby", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_SendRate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SendRate", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_SendRate(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SendRate", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_SerializationRate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializationRate", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_SerializationRate(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SerializationRate", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_IsMessageQueueRunning() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsMessageQueueRunning", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_IsMessageQueueRunning(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsMessageQueueRunning", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T get_Time() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Time", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_ServerTimestamp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerTimestamp", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_KeepAliveInBackground(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_KeepAliveInBackground", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T get_KeepAliveInBackground() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeepAliveInBackground", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_IsMasterClient() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsMasterClient", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_MasterClient() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MasterClient", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_InRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InRoom", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_CountOfPlayersOnMaster() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CountOfPlayersOnMaster", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_CountOfPlayersInRooms() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CountOfPlayersInRooms", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_CountOfPlayers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CountOfPlayers", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_CountOfRooms() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CountOfRooms", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_NetworkStatisticsEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NetworkStatisticsEnabled", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_NetworkStatisticsEnabled(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NetworkStatisticsEnabled", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_ResentReliableCommands() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResentReliableCommands", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_CrcCheckEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CrcCheckEnabled", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_CrcCheckEnabled(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CrcCheckEnabled", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_PacketLossByCrcCheck() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PacketLossByCrcCheck", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_MaxResendsBeforeDisconnect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxResendsBeforeDisconnect", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_MaxResendsBeforeDisconnect(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxResendsBeforeDisconnect", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_QuickResends() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QuickResends", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_QuickResends(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_QuickResends", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_UseAlternativeUdpPorts() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseAlternativeUdpPorts", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_UseAlternativeUdpPorts(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseAlternativeUdpPorts", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Photon.Realtime.PhotonPortDefinition */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ServerPortOverrides() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerPortOverrides", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_ServerPortOverrides(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ServerPortOverrides", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T StaticReset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StaticReset", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ConnectUsingSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectUsingSettings", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ConnectUsingSettings_1(BNM::IL2CPP::Il2CppObject* appSettings, bool startInOfflineMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectUsingSettings", 2);
				return __bnm__method__(appSettings, startInOfflineMode);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ConnectToMaster(BNM::Structures::Mono::String* masterServerAddress, int port, BNM::Structures::Mono::String* appID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectToMaster", 3);
				return __bnm__method__(masterServerAddress, port, appID);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ConnectToBestCloudServer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectToBestCloudServer", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ConnectToRegion(BNM::Structures::Mono::String* region) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectToRegion", 1);
				return __bnm__method__(region);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Disconnect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Reconnect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reconnect", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NetworkStatisticsReset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NetworkStatisticsReset", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NetworkStatisticsToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NetworkStatisticsToString", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T VerifyCanUseNetwork() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyCanUseNetwork", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetPing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPing", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FetchServerTimestamp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FetchServerTimestamp", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SendAllOutgoingCommands() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAllOutgoingCommands", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CloseConnection(BNM::IL2CPP::Il2CppObject* kickPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseConnection", 1);
				return __bnm__method__(kickPlayer);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetMasterClient(BNM::IL2CPP::Il2CppObject* masterClientPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMasterClient", 1);
				return __bnm__method__(masterClientPlayer);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T JoinRandomRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinRandomRoom", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T JoinRandomRoom_1(BNM::IL2CPP::Il2CppObject* expectedCustomRoomProperties, BNM::Types::byte expectedMaxPlayers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinRandomRoom", 2);
				return __bnm__method__(expectedCustomRoomProperties, expectedMaxPlayers);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T JoinRandomRoom_2(BNM::IL2CPP::Il2CppObject* expectedCustomRoomProperties, BNM::Types::byte expectedMaxPlayers, BNM::Types::byte matchingType, BNM::IL2CPP::Il2CppObject* typedLobby, BNM::Structures::Mono::String* sqlLobbyFilter, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* expectedUsers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinRandomRoom", 6);
				return __bnm__method__(expectedCustomRoomProperties, expectedMaxPlayers, matchingType, typedLobby, sqlLobbyFilter, expectedUsers);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T JoinRandomOrCreateRoom(BNM::IL2CPP::Il2CppObject* expectedCustomRoomProperties, BNM::Types::byte expectedMaxPlayers, BNM::Types::byte matchingType, BNM::IL2CPP::Il2CppObject* typedLobby, BNM::Structures::Mono::String* sqlLobbyFilter, BNM::Structures::Mono::String* roomName, BNM::IL2CPP::Il2CppObject* roomOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* expectedUsers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinRandomOrCreateRoom", 8);
				return __bnm__method__(expectedCustomRoomProperties, expectedMaxPlayers, matchingType, typedLobby, sqlLobbyFilter, roomName, roomOptions, expectedUsers);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CreateRoom(BNM::Structures::Mono::String* roomName, BNM::IL2CPP::Il2CppObject* roomOptions, BNM::IL2CPP::Il2CppObject* typedLobby, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* expectedUsers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateRoom", 4);
				return __bnm__method__(roomName, roomOptions, typedLobby, expectedUsers);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T JoinOrCreateRoom(BNM::Structures::Mono::String* roomName, BNM::IL2CPP::Il2CppObject* roomOptions, BNM::IL2CPP::Il2CppObject* typedLobby, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* expectedUsers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinOrCreateRoom", 4);
				return __bnm__method__(roomName, roomOptions, typedLobby, expectedUsers);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T JoinRoom(BNM::Structures::Mono::String* roomName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* expectedUsers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinRoom", 2);
				return __bnm__method__(roomName, expectedUsers);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RejoinRoom(BNM::Structures::Mono::String* roomName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RejoinRoom", 1);
				return __bnm__method__(roomName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReconnectAndRejoin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReconnectAndRejoin", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T LeaveRoom(bool becomeInactive) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeaveRoom", 1);
				return __bnm__method__(becomeInactive);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EnterOfflineRoom(BNM::Structures::Mono::String* roomName, BNM::IL2CPP::Il2CppObject* roomOptions, bool createdRoom) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnterOfflineRoom", 3);
				return __bnm__method__(roomName, roomOptions, createdRoom);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T JoinLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinLobby", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T JoinLobby_1(BNM::IL2CPP::Il2CppObject* typedLobby) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinLobby", 1);
				return __bnm__method__(typedLobby);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T LeaveLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeaveLobby", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T FindFriends(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* friendsToFind) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindFriends", 1);
				return __bnm__method__(friendsToFind);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetCustomRoomList(BNM::IL2CPP::Il2CppObject* typedLobby, BNM::Structures::Mono::String* sqlLobbyFilter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomRoomList", 2);
				return __bnm__method__(typedLobby, sqlLobbyFilter);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetPlayerCustomProperties(BNM::IL2CPP::Il2CppObject* customProperties) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlayerCustomProperties", 1);
				return __bnm__method__(customProperties);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemovePlayerCustomProperties(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* customPropertiesToDelete) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePlayerCustomProperties", 1);
				return __bnm__method__(customPropertiesToDelete);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RaiseEvent(BNM::Types::byte eventCode, BNM::IL2CPP::Il2CppObject* eventContent, BNM::IL2CPP::Il2CppObject* raiseEventOptions, BNM::IL2CPP::Il2CppObject* sendOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseEvent", 4);
				return __bnm__method__(eventCode, eventContent, raiseEventOptions, sendOptions);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RaiseEventInternal(BNM::Types::byte eventCode, BNM::IL2CPP::Il2CppObject* eventContent, BNM::IL2CPP::Il2CppObject* raiseEventOptions, BNM::IL2CPP::Il2CppObject* sendOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseEventInternal", 4);
				return __bnm__method__(eventCode, eventContent, raiseEventOptions, sendOptions);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AllocateViewID(BNM::IL2CPP::Il2CppObject* view) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateViewID", 1);
				return __bnm__method__(view);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AllocateSceneViewID(BNM::IL2CPP::Il2CppObject* view) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateSceneViewID", 1);
				return __bnm__method__(view);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AllocateRoomViewID(BNM::IL2CPP::Il2CppObject* view) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateRoomViewID", 1);
				return __bnm__method__(view);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AllocateViewID_1(bool roomObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateViewID", 1);
				return __bnm__method__(roomObject);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AllocateViewID_2(int ownerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateViewID", 1);
				return __bnm__method__(ownerId);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Instantiate(BNM::Structures::Mono::String* prefabName, BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation, BNM::Types::byte group, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 5);
				return __bnm__method__(prefabName, position, rotation, group, data);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T InstantiateSceneObject(BNM::Structures::Mono::String* prefabName, BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation, BNM::Types::byte group, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstantiateSceneObject", 5);
				return __bnm__method__(prefabName, position, rotation, group, data);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T InstantiateRoomObject(BNM::Structures::Mono::String* prefabName, BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation, BNM::Types::byte group, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstantiateRoomObject", 5);
				return __bnm__method__(prefabName, position, rotation, group, data);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NetworkInstantiate(BNM::IL2CPP::Il2CppObject* networkEvent, BNM::IL2CPP::Il2CppObject* creator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NetworkInstantiate", 2);
				return __bnm__method__(networkEvent, creator);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NetworkInstantiate_1(BNM::IL2CPP::Il2CppObject* parameters, bool roomObject, bool instantiateEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NetworkInstantiate", 3);
				return __bnm__method__(parameters, roomObject, instantiateEvent);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SendInstantiate(BNM::IL2CPP::Il2CppObject* parameters, bool roomObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendInstantiate", 2);
				return __bnm__method__(parameters, roomObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Destroy(BNM::IL2CPP::Il2CppObject* targetView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
				return __bnm__method__(targetView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Destroy_1(BNM::IL2CPP::Il2CppObject* targetGo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
				return __bnm__method__(targetGo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DestroyPlayerObjects(BNM::IL2CPP::Il2CppObject* targetPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyPlayerObjects", 1);
				return __bnm__method__(targetPlayer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DestroyPlayerObjects_1(int targetPlayerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyPlayerObjects", 1);
				return __bnm__method__(targetPlayerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DestroyAll() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAll", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveRPCs(BNM::IL2CPP::Il2CppObject* targetPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveRPCs", 1);
				return __bnm__method__(targetPlayer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveRPCs_1(BNM::IL2CPP::Il2CppObject* targetPhotonView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveRPCs", 1);
				return __bnm__method__(targetPhotonView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RPC(BNM::IL2CPP::Il2CppObject* view, BNM::Structures::Mono::String* methodName, int target, bool encrypt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RPC", 5);
				return __bnm__method__(view, methodName, target, encrypt, parameters);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RPC_1(BNM::IL2CPP::Il2CppObject* view, BNM::Structures::Mono::String* methodName, BNM::IL2CPP::Il2CppObject* targetPlayer, bool encrypt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RPC", 5);
				return __bnm__method__(view, methodName, targetPlayer, encrypt, parameters);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.GameObject> */
			template <typename T = void* /*GENERICTYPE*/> static T FindGameObjectsWithComponent(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindGameObjectsWithComponent", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetInterestGroups(BNM::Types::byte group, bool enabled) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInterestGroups", 2);
				return __bnm__method__(group, enabled);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LoadLevel(int levelNumber) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadLevel", 1);
				return __bnm__method__(levelNumber);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LoadLevel_1(BNM::Structures::Mono::String* levelName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadLevel", 1);
				return __bnm__method__(levelName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T WebRpc(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* parameters, bool sendAuthCookie) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WebRpc", 3);
				return __bnm__method__(name, parameters, sendAuthCookie);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetupLogging() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupLogging", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LoadOrCreateSettings(bool reload) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadOrCreateSettings", 1);
				return __bnm__method__(reload);
			}
			/* @brief Orig Type: Photon.Pun.PhotonView[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_PhotonViews() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PhotonViews", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2/ValueIterator<System.Int32,Photon.Pun.PhotonView> */
			template <typename T = void* /*GENERICTYPE*/> static T get_PhotonViewCollection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PhotonViewCollection", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_ViewCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ViewCount", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_OnOwnershipRequestEv(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnOwnershipRequestEv", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_OnOwnershipRequestEv(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnOwnershipRequestEv", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_OnOwnershipTransferedEv(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnOwnershipTransferedEv", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_OnOwnershipTransferedEv(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnOwnershipTransferedEv", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_OnOwnershipTransferFailedEv(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnOwnershipTransferFailedEv", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_OnOwnershipTransferFailedEv(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnOwnershipTransferFailedEv", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddCallbackTarget(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCallbackTarget", 1);
				return __bnm__method__(target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveCallbackTarget(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCallbackTarget", 1);
				return __bnm__method__(target);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CallbacksToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallbacksToString", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Photon.Pun.IPunPrefabPool */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_PrefabPool() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrefabPool", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_PrefabPool(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PrefabPool", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T get_LevelLoadingProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LevelLoadingProgress", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LeftRoomCleanup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeftRoomCleanup", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LocalCleanupAnythingInstantiated(bool destroyInstantiatedGameObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalCleanupAnythingInstantiated", 1);
				return __bnm__method__(destroyInstantiatedGameObjects);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ResetPhotonViewsOnSerialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetPhotonViewsOnSerialize", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ExecuteRpc(BNM::IL2CPP::Il2CppObject* rpcData, BNM::IL2CPP::Il2CppObject* sender) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteRpc", 2);
				return __bnm__method__(rpcData, sender);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CheckTypeMatch(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* methodParameters, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* callParameterTypes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckTypeMatch", 2);
				return __bnm__method__(methodParameters, callParameterTypes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DestroyPlayerObjects_2(int playerId, bool localOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyPlayerObjects", 2);
				return __bnm__method__(playerId, localOnly);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DestroyAll_1(bool localOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAll", 1);
				return __bnm__method__(localOnly);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveInstantiatedGO(BNM::IL2CPP::Il2CppObject* go, bool localOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveInstantiatedGO", 2);
				return __bnm__method__(go, localOnly);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ServerCleanInstantiateAndDestroy(BNM::IL2CPP::Il2CppObject* photonView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ServerCleanInstantiateAndDestroy", 1);
				return __bnm__method__(photonView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SendDestroyOfPlayer(int actorNr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendDestroyOfPlayer", 1);
				return __bnm__method__(actorNr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SendDestroyOfAll() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendDestroyOfAll", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OpRemoveFromServerInstantiationsOfPlayer(int actorNr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpRemoveFromServerInstantiationsOfPlayer", 1);
				return __bnm__method__(actorNr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RequestOwnership(int viewID, int fromOwner) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestOwnership", 2);
				return __bnm__method__(viewID, fromOwner);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TransferOwnership(int viewID, int playerID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransferOwnership", 2);
				return __bnm__method__(viewID, playerID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OwnershipUpdate(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* viewOwnerPairs, int targetActor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OwnershipUpdate", 2);
				return __bnm__method__(viewOwnerPairs, targetActor);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T LocalCleanPhotonView(BNM::IL2CPP::Il2CppObject* view) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalCleanPhotonView", 1);
				return __bnm__method__(view);
			}
			/* @brief Orig Type: Photon.Pun.PhotonView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPhotonView(int viewID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPhotonView", 1);
				return __bnm__method__(viewID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterPhotonView(BNM::IL2CPP::Il2CppObject* netView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterPhotonView", 1);
				return __bnm__method__(netView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OpCleanActorRpcBuffer(int actorNumber) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpCleanActorRpcBuffer", 1);
				return __bnm__method__(actorNumber);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OpRemoveCompleteCacheOfPlayer(int actorNumber) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpRemoveCompleteCacheOfPlayer", 1);
				return __bnm__method__(actorNumber);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OpRemoveCompleteCache() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpRemoveCompleteCache", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveCacheOfLeftPlayers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCacheOfLeftPlayers", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CleanRpcBufferIfMine(BNM::IL2CPP::Il2CppObject* view) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanRpcBufferIfMine", 1);
				return __bnm__method__(view);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OpCleanRpcBuffer(BNM::IL2CPP::Il2CppObject* view) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpCleanRpcBuffer", 1);
				return __bnm__method__(view);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveRPCsInGroup(int group) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveRPCsInGroup", 1);
				return __bnm__method__(group);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RemoveBufferedRPCs(int viewId, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* callersActorNumbers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveBufferedRPCs", 3);
				return __bnm__method__(viewId, methodName, callersActorNumbers);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetLevelPrefix(BNM::Types::byte prefix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLevelPrefix", 1);
				return __bnm__method__(prefix);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RPC_2(BNM::IL2CPP::Il2CppObject* view, BNM::Structures::Mono::String* methodName, int target, BNM::IL2CPP::Il2CppObject* player, bool encrypt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RPC", 6);
				return __bnm__method__(view, methodName, target, player, encrypt, parameters);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetInterestGroups_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* disableGroups, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* enableGroups) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInterestGroups", 2);
				return __bnm__method__(disableGroups, enableGroups);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetSendingEnabled(BNM::Types::byte group, bool enabled) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSendingEnabled", 2);
				return __bnm__method__(group, enabled);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetSendingEnabled_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* disableGroups, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* enableGroups) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSendingEnabled", 2);
				return __bnm__method__(disableGroups, enableGroups);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NewSceneLoaded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewSceneLoaded", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RunViewUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunViewUpdate", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SendSerializeViewBatch(BNM::IL2CPP::Il2CppObject* batch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendSerializeViewBatch", 1);
				return __bnm__method__(batch);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T OnSerializeWrite(BNM::IL2CPP::Il2CppObject* view) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSerializeWrite", 1);
				return __bnm__method__(view);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnSerializeRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject* sender, int networkTime, short correctPrefix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSerializeRead", 4);
				return __bnm__method__(data, sender, networkTime, correctPrefix);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T DeltaCompressionWrite(void* /*GENERICTYPE*/ previousContent, void* /*GENERICTYPE*/ currentContent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeltaCompressionWrite", 2);
				return __bnm__method__(previousContent, currentContent);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DeltaCompressionRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lastOnSerializeDataReceived, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* incomingData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeltaCompressionRead", 2);
				return __bnm__method__(lastOnSerializeDataReceived, incomingData);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AlmostEquals(void* /*GENERICTYPE*/ lastData, void* /*GENERICTYPE*/ currentContent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlmostEquals", 2);
				return __bnm__method__(lastData, currentContent);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AlmostEquals_1(BNM::IL2CPP::Il2CppObject* one, BNM::IL2CPP::Il2CppObject* two) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlmostEquals", 2);
				return __bnm__method__(one, two);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetMethod(BNM::UnityEngine::MonoBehaviour* monob, BNM::Structures::Mono::String* methodType, BNM::IL2CPP::Il2CppObject** mi) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethod", 3);
				return __bnm__method__(monob, methodType, mi);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LoadLevelIfSynced() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadLevelIfSynced", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetLevelInPropsIfSynced(BNM::IL2CPP::Il2CppObject* levelId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLevelInPropsIfSynced", 1);
				return __bnm__method__(levelId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnEvent(BNM::IL2CPP::Il2CppObject* photonEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEvent", 1);
				return __bnm__method__(photonEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnOperation(BNM::IL2CPP::Il2CppObject* opResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOperation", 1);
				return __bnm__method__(opResponse);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnClientStateChanged(int previousState, int state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnClientStateChanged", 2);
				return __bnm__method__(previousState, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnRegionsPinged(BNM::IL2CPP::Il2CppObject* regionHandler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegionsPinged", 1);
				return __bnm__method__(regionHandler);
			}
			
		};
	}
}
