#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSceneManager : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSceneManager", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRSceneAnchor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T PlanePrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlanePrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSceneAnchor */
		void set_PlanePrefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PlanePrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSceneAnchor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VolumePrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VolumePrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSceneAnchor */
		void set_VolumePrefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("VolumePrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRScenePrefabOverride> */
		template <typename T = void* /*GENERICTYPE*/> T PrefabOverrides() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrefabOverrides");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRScenePrefabOverride> */
		void set_PrefabOverrides(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PrefabOverrides");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ActiveRoomsOnly() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActiveRoomsOnly");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_ActiveRoomsOnly(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ActiveRoomsOnly");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T VerboseLogging() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VerboseLogging");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_VerboseLogging(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("VerboseLogging");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T MaxSceneAnchorUpdatesPerFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxSceneAnchorUpdatesPerFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_MaxSceneAnchorUpdatesPerFrame(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxSceneAnchorUpdatesPerFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _initialAnchorParent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialAnchorParent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set__initialAnchorParent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_initialAnchorParent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SceneModelLoadedSuccessfully() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SceneModelLoadedSuccessfully");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_SceneModelLoadedSuccessfully(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SceneModelLoadedSuccessfully");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T NoSceneModelToLoad() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NoSceneModelToLoad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_NoSceneModelToLoad(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NoSceneModelToLoad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SceneCaptureReturnedWithoutError() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SceneCaptureReturnedWithoutError");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_SceneCaptureReturnedWithoutError(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SceneCaptureReturnedWithoutError");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T UnexpectedErrorWithSceneCapture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnexpectedErrorWithSceneCapture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_UnexpectedErrorWithSceneCapture(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UnexpectedErrorWithSceneCapture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T NewSceneModelAvailable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NewSceneModelAvailable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_NewSceneModelAvailable(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NewSceneModelAvailable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSceneManager/RoomLayoutInformation */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T RoomLayout() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RoomLayout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSceneManager/RoomLayoutInformation */
		void set_RoomLayout(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RoomLayout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T _sceneCaptureRequestId() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sceneCaptureRequestId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		void set__sceneCaptureRequestId(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("_sceneCaptureRequestId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRCameraRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _cameraRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRCameraRig */
		void set__cameraRig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _sceneAnchorUpdateIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sceneAnchorUpdateIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__sceneAnchorUpdateIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_sceneAnchorUpdateIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _roomCounter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_roomCounter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__roomCounter(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_roomCounter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`2<System.Boolean,System.Collections.Generic.List`1<OVRAnchor>> */
		template <typename T = void* /*GENERICTYPE*/> T _onAnchorsFetchCompleted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onAnchorsFetchCompleted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<System.Boolean,System.Collections.Generic.List`1<OVRAnchor>> */
		void set__onAnchorsFetchCompleted(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_onAnchorsFetchCompleted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _hasLoadedScene() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hasLoadedScene");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__hasLoadedScene(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hasLoadedScene");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T _onFloorAnchorsFetchCompleted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onFloorAnchorsFetchCompleted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Boolean> */
		void set__onFloorAnchorsFetchCompleted(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_onFloorAnchorsFetchCompleted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`2<System.Boolean,OVRAnchor> */
		template <typename T = void* /*GENERICTYPE*/> T _onFloorAnchorLocalizationCompleted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onFloorAnchorLocalizationCompleted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<System.Boolean,OVRAnchor> */
		void set__onFloorAnchorLocalizationCompleted(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_onFloorAnchorLocalizationCompleted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRAnchor> */
		template <typename T = void* /*GENERICTYPE*/> T _floorAnchors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_floorAnchors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRAnchor> */
		void set__floorAnchors(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_floorAnchors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Guid> */
		template <typename T = void* /*GENERICTYPE*/> T _pendingLocatable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pendingLocatable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Guid> */
		void set__pendingLocatable(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_pendingLocatable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Guid,OVRAnchor> */
		template <typename T = void* /*GENERICTYPE*/> T _roomAndFloorPairs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_roomAndFloorPairs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Guid,OVRAnchor> */
		void set__roomAndFloorPairs(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_roomAndFloorPairs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRAnchor> */
		template <typename T = void* /*GENERICTYPE*/> T _roomLayoutAnchors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_roomLayoutAnchors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRAnchor> */
		void set__roomLayoutAnchors(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_roomLayoutAnchors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InitialAnchorParent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InitialAnchorParent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_InitialAnchorParent(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InitialAnchorParent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Nullable`1<OVRSceneManager/LogForwarder> */
		template <typename T = void* /*GENERICTYPE*/> T get_Verbose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Verbose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnApplicationPause(bool isPaused) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationPause", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isPaused);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueryForExistingAnchorsTransform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryForExistingAnchorsTransform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LoadSceneModel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSceneModel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnAnchorsFetchCompleted(bool success, void* /*GENERICTYPE*/ roomLayoutAnchors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAnchorsFetchCompleted", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](success, roomLayoutAnchors);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InstantiateActiveRooms(void* /*GENERICTYPE*/ roomLayoutAnchors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstantiateActiveRooms", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](roomLayoutAnchors);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnFloorAnchorsFetchCompleted(bool success) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFloorAnchorsFetchCompleted", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](success);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnFloorAnchorLocalizationCompleted(bool success, BNM::IL2CPP::Il2CppObject* anchor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFloorAnchorLocalizationCompleted", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](success, anchor);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LocateUserInRoom(BNM::IL2CPP::Il2CppObject* anchor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocateUserInRoom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anchor);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InstantiateSceneRooms(void* /*GENERICTYPE*/ roomLayoutAnchors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstantiateSceneRooms", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](roomLayoutAnchors);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSceneRoomLoadCompleted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSceneRoomLoadCompleted", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyExistingAnchors() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyExistingAnchors", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T RequestSceneCapture() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestSceneCapture", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T RequestSceneCapture_1(void* /*GENERICTYPE*/ requestedAnchorClassifications) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestSceneCapture", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestedAnchorClassifications);
		}
		/* @brief Orig Type: OVRTask`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T DoesRoomSetupExist(void* /*GENERICTYPE*/ requestedAnchorClassifications) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoesRoomSetupExist", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestedAnchorClassifications);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CheckIfClassificationsAreValid(void* /*GENERICTYPE*/ requestedAnchorClassifications) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIfClassificationsAreValid", 1);
			return __bnm__method__(requestedAnchorClassifications);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetUuidsToQuery(BNM::IL2CPP::Il2CppObject* anchor, void* /*GENERICTYPE*/ uuidsToQuery) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUuidsToQuery", 2);
			return __bnm__method__(anchor, uuidsToQuery);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CheckClassificationsInRooms(bool success, void* /*GENERICTYPE*/ rooms, void* /*GENERICTYPE*/ requestedAnchorClassifications, void* /*GENERICTYPE*/ task) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckClassificationsInRooms", 4);
			return __bnm__method__(success, rooms, requestedAnchorClassifications, task);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CheckIfAnchorsContainClassifications(bool success, void* /*GENERICTYPE*/ roomAnchors, void* /*GENERICTYPE*/ requestedAnchorClassifications, void* /*GENERICTYPE*/ task) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIfAnchorsContainClassifications", 4);
			return __bnm__method__(success, roomAnchors, requestedAnchorClassifications, task);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CollectLabelsFromAnchors(void* /*GENERICTYPE*/ anchors, void* /*GENERICTYPE*/ labels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectLabelsFromAnchors", 2);
			return __bnm__method__(anchors, labels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnTrackingSpaceChanged(BNM::IL2CPP::Il2CppObject* trackingSpace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTrackingSpaceChanged", 1);
			return __bnm__method__(trackingSpace);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateAllSceneAnchors() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAllSceneAnchors", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateSomeSceneAnchors() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSomeSceneAnchors", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSceneManager/RoomLayoutInformation */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRoomLayoutInformation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRoomLayoutInformation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T RequestSceneCapture_2(BNM::Structures::Mono::String* requestString) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestSceneCapture", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestString);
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PointInPolygon2D(void* /*GENERICTYPE*/ boundaryVertices, BNM::Structures::Unity::Vector2 target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointInPolygon2D", 2);
			return __bnm__method__(boundaryVertices, target);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRManager_SceneCaptureComplete(BNM::Types::ulong requestId, bool result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRManager_SceneCaptureComplete", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestId, result);
		}
		/* @brief Orig Type: OVRSceneAnchor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T InstantiateSceneAnchor(BNM::IL2CPP::Il2CppObject* anchor, BNM::IL2CPP::Il2CppObject* prefab) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstantiateSceneAnchor", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anchor, prefab);
		}
		
	};
}
