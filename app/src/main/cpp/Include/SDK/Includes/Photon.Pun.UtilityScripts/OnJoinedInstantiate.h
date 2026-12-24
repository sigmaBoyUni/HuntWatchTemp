#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class OnJoinedInstantiate : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "OnJoinedInstantiate", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SpawnPosition() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpawnPosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set_SpawnPosition(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SpawnPosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.OnJoinedInstantiate/SpawnSequence */
				template <typename T = int> T Sequence() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Sequence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.OnJoinedInstantiate/SpawnSequence */
				void set_Sequence(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Sequence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
				template <typename T = void* /*GENERICTYPE*/> T SpawnPoints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpawnPoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
				void set_SpawnPoints(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SpawnPoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseRandomOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseRandomOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_UseRandomOffset(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseRandomOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T RandomOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RandomOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_RandomOffset(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("RandomOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ClampY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClampY");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_ClampY(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ClampY");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
				template <typename T = void* /*GENERICTYPE*/> T PrefabsToInstantiate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrefabsToInstantiate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
				void set_PrefabsToInstantiate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PrefabsToInstantiate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AutoSpawnObjects() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AutoSpawnObjects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_AutoSpawnObjects(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AutoSpawnObjects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.GameObject> */
				template <typename T = void* /*GENERICTYPE*/> T SpawnedObjects() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpawnedObjects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.GameObject> */
				void set_SpawnedObjects(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SpawnedObjects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T spawnedAsActorId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spawnedAsActorId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_spawnedAsActorId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("spawnedAsActorId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T lastUsedSpawnPointIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastUsedSpawnPointIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_lastUsedSpawnPointIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastUsedSpawnPointIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnJoinedRoom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedRoom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SpawnObjects() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpawnObjects", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DespawnObjects(bool localOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DespawnObjects", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localOnly);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnFriendListUpdate(void* /*GENERICTYPE*/ friendList) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFriendListUpdate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](friendList);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnCreatedRoom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreatedRoom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnCreateRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreateRoomFailed", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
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
				template <typename T = void> T OnLeftRoom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeftRoom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetSpawnPoint(BNM::IL2CPP::Il2CppObject** spawnPos, BNM::IL2CPP::Il2CppObject** spawnRot) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpawnPoint", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](spawnPos, spawnRot);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSpawnPoint_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpawnPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetRandomOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRandomOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
