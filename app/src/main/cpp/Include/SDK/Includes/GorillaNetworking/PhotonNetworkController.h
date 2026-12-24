#pragma once
#include <BNMIncludes.hpp>

namespace GorillaNetworking {
	class PhotonNetworkController : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GorillaNetworking", "PhotonNetworkController", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: GorillaNetworking.PhotonNetworkController */
		template <typename T = GorillaNetworking::PhotonNetworkController*> static T Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.PhotonNetworkController */
		static void set_Instance(GorillaNetworking::PhotonNetworkController* value) {
			static BNM::Field<GorillaNetworking::PhotonNetworkController*> __bnm__field__ = StaticClass().GetField("Instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T incrementCounter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("incrementCounter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_incrementCounter(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("incrementCounter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.PhotonNetworkController/ConnectionState */
		template <typename T = int> T currentState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.PhotonNetworkController/ConnectionState */
		void set_currentState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.PlayFabAuthenticator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T playFabAuthenticator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playFabAuthenticator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.PlayFabAuthenticator */
		void set_playFabAuthenticator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("playFabAuthenticator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T serverRegions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serverRegions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		void set_serverRegions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("serverRegions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T gameVersionType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gameVersionType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_gameVersionType(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("gameVersionType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T majorVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("majorVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_majorVersion(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("majorVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T minorVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minorVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_minorVersion(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("minorVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T minorVersion2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minorVersion2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_minorVersion2(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("minorVersion2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _gameVersionString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gameVersionString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__gameVersionString(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_gameVersionString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isPrivate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isPrivate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isPrivate(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isPrivate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T customRoomID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("customRoomID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_customRoomID(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("customRoomID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T playerOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playerOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_playerOffset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("playerOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T offlineVRRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("offlineVRRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer[] */
		void set_offlineVRRig(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("offlineVRRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T attemptingToConnect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("attemptingToConnect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_attemptingToConnect(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("attemptingToConnect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T currentRegionIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentRegionIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_currentRegionIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentRegionIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T currentGameType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentGameType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_currentGameType(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currentGameType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T wrongVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wrongVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_wrongVersion(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wrongVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T roomCosmeticsInitialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roomCosmeticsInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_roomCosmeticsInitialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("roomCosmeticsInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T photonVoiceObjectPrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("photonVoiceObjectPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_photonVoiceObjectPrefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("photonVoiceObjectPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T playerCosmeticsLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playerCosmeticsLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Boolean> */
		void set_playerCosmeticsLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("playerCosmeticsLookup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T pastFirstConnection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pastFirstConnection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_pastFirstConnection(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("pastFirstConnection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lastHeadRightHandDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastHeadRightHandDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lastHeadRightHandDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastHeadRightHandDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lastHeadLeftHandDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastHeadLeftHandDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lastHeadLeftHandDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastHeadLeftHandDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T pauseTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pauseTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_pauseTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("pauseTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T disconnectTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disconnectTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_disconnectTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("disconnectTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T disableAFKKick() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableAFKKick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_disableAFKKick(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disableAFKKick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T headRightHandDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headRightHandDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_headRightHandDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("headRightHandDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T headLeftHandDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headLeftHandDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_headLeftHandDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("headLeftHandDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T headQuat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headQuat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_headQuat(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("headQuat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T lastHeadQuat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastHeadQuat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_lastHeadQuat(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("lastHeadQuat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T disableOnStartup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableOnStartup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject[] */
		void set_disableOnStartup(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("disableOnStartup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T enableOnStartup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableOnStartup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject[] */
		void set_enableOnStartup(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("enableOnStartup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T roomCharacters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roomCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_roomCharacters(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("roomCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T updatedName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updatedName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_updatedName(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("updatedName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T playersInRegion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playersInRegion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_playersInRegion(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("playersInRegion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T pingInRegion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pingInRegion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_pingInRegion(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("pingInRegion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T friendIDList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("friendIDList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
		void set_friendIDList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("friendIDList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T successfullyFoundFriend() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("successfullyFoundFriend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_successfullyFoundFriend(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("successfullyFoundFriend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T startingToLookForFriend() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startingToLookForFriend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_startingToLookForFriend(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("startingToLookForFriend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T timeToSpendLookingForFriend() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeToSpendLookingForFriend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_timeToSpendLookingForFriend(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("timeToSpendLookingForFriend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T joiningWithFriend() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("joiningWithFriend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_joiningWithFriend(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("joiningWithFriend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T friendToFollow() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("friendToFollow");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_friendToFollow(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("friendToFollow");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T keyToFollow() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyToFollow");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_keyToFollow(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("keyToFollow");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T actorIdToFollow() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("actorIdToFollow");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_actorIdToFollow(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("actorIdToFollow");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T shuffler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shuffler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_shuffler(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("shuffler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T keyStr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyStr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_keyStr(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("keyStr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Photon.Realtime.Player */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tempPlayer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempPlayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Realtime.Player */
		void set_tempPlayer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tempPlayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isRoomFull() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isRoomFull");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isRoomFull(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isRoomFull");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T doesRoomExist() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doesRoomExist");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_doesRoomExist(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("doesRoomExist");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T createRoom() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("createRoom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_createRoom(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("createRoom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T startLevel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startLevel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_startLevel(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("startLevel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaGeoHideShowTrigger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T startGeoTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startGeoTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaGeoHideShowTrigger */
		void set_startGeoTrigger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("startGeoTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T privateTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("privateTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		void set_privateTrigger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("privateTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T currentJoinTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentJoinTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		void set_currentJoinTrigger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentJoinTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T allowedInPubRoom() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowedInPubRoom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_allowedInPubRoom(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowedInPubRoom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_GameVersionType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GameVersionType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_GameMajorVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GameMajorVersion", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_GameMinorVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GameMinorVersion", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_GameMinorVersion2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GameMinorVersion2", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_StartLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StartLevel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_StartLevel(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StartLevel", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: GorillaGeoHideShowTrigger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StartGeoTrigger() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StartGeoTrigger", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_StartGeoTrigger(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StartGeoTrigger", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_GameVersionString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GameVersionString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_GameVersionString(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GameVersionString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FullDisconnect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FullDisconnect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitiateConnection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitiateConnection", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DisableOnStart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableOnStart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FixedUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessInitializationState(int connectionEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInitializationState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessDeterminingPingsAndPlayerCountState(int connectionEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessDeterminingPingsAndPlayerCountState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessConnectedAndWaitingState(int connectionEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessConnectedAndWaitingState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessDisconnectingFromRoomState(int connectionEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessDisconnectingFromRoomState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessJoiningPublicRoomState(int connectionEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessJoiningPublicRoomState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessJoiningSpecificRoomState(int connectionEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessJoiningSpecificRoomState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessJoiningFriendState(int connectionEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessJoiningFriendState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessInPrivateRoomState(int connectionEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInPrivateRoomState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessInPublicRoomState(int connectionEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInPublicRoomState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessWrongVersionState(int connectionEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessWrongVersionState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessState(int connectionEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InvalidState(int connectionEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvalidState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AttemptToJoinPublicRoom(BNM::IL2CPP::Il2CppObject* triggeredTrigger) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttemptToJoinPublicRoom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triggeredTrigger);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AttemptToJoinSpecificRoom(BNM::Structures::Mono::String* roomID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttemptToJoinSpecificRoom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](roomID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T JoinPublicRoom(bool joinWithFriends) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinPublicRoom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joinWithFriends);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T JoinSpecificRoom() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinSpecificRoom", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisconnectCleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisconnectCleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnConnectedToMaster() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnectedToMaster", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnJoinedRoom() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedRoom", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnJoinRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRoomFailed", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnJoinRandomFailed(short returnCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRandomFailed", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreatePublicRoom(bool joinWithFriends) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePublicRoom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joinWithFriends);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreatePrivateRoom() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePrivateRoom", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnCreateRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreateRoomFailed", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConnectToRegion(BNM::Structures::Mono::String* region) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectToRegion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](region);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AttemptJoinPublicWithFriends(BNM::IL2CPP::Il2CppObject* triggeredTrigger) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttemptJoinPublicWithFriends", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triggeredTrigger);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AttemptToFollowFriendIntoPub(BNM::Structures::Mono::String* userIDToFollow, int actorNumberToFollow, BNM::Structures::Mono::String* newKeyStr, BNM::Structures::Mono::String* shufflerStr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttemptToFollowFriendIntoPub", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userIDToFollow, actorNumberToFollow, newKeyStr, shufflerStr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AttemptDisconnect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttemptDisconnect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisconnectFromRoom(int newState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisconnectFromRoom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newState);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisconnected(int cause) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisconnected", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cause);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetOculusNonceCallback(void* /*GENERICTYPE*/ message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOculusNonceCallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReGetNonce() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReGetNonce", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WrongVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WrongVersion", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnApplicationQuit() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationQuit", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ReturnRoomName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnRoomName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T RandomRoomName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RandomRoomName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ShuffleRoomName(BNM::Structures::Mono::String* room, BNM::Structures::Mono::String* shuffle, bool encode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShuffleRoomName", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](room, shuffle, encode);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T GetRoomSize(BNM::Structures::Mono::String* gameModeName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRoomSize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameModeName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StartSearchingForFriend() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartSearchingForFriend", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SearchForFriendToJoin(BNM::Structures::Mono::String* userID, BNM::Structures::Mono::String* keyToFollow, BNM::Structures::Mono::String* shufflerToFollow) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForFriendToJoin", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userID, keyToFollow, shufflerToFollow);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetRegionWithLowestPing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRegionWithLowestPing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T TotalUsers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TotalUsers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T CurrentState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CurrentState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BroadcastMyRoom(bool create) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BroadcastMyRoom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](create);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T mod(int x, int m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mod", 2);
			return __bnm__method__(x, m);
		}
		
	};
}
