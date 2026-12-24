#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TransferrableObject : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TransferrableObject", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: EquipmentInteractor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T interactor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: EquipmentInteractor */
		void set_interactor(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("interactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: VRRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T myRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("myRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: VRRig */
		void set_myRig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("myRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: VRRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T myOnlineRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("myOnlineRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: VRRig */
		void set_myOnlineRig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("myOnlineRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T latched() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("latched");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_latched(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("latched");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T indexTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_indexTrigger(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("indexTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T testActivate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testActivate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_testActivate(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("testActivate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T testDeactivate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testDeactivate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_testDeactivate(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("testDeactivate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T myThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("myThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_myThreshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("myThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T hysterisis() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hysterisis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_hysterisis(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("hysterisis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T flipOnXForLeftHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flipOnXForLeftHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_flipOnXForLeftHand(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("flipOnXForLeftHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T flipOnYForLeftHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flipOnYForLeftHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_flipOnYForLeftHand(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("flipOnYForLeftHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T flipOnXForLeftArm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flipOnXForLeftArm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_flipOnXForLeftArm(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("flipOnXForLeftArm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T disableStealing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableStealing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_disableStealing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disableStealing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TransferrableObject/PositionState */
		template <typename T = int> T initState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TransferrableObject/PositionState */
		void set_initState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("initState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TransferrableObject/ItemStates */
		template <typename T = int> T itemState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TransferrableObject/ItemStates */
		void set_itemState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("itemState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: BodyDockPositions/DropPositions */
		template <typename T = int> T storedZone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("storedZone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: BodyDockPositions/DropPositions */
		void set_storedZone(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("storedZone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TransferrableObject/PositionState */
		template <typename T = int> T previousState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TransferrableObject/PositionState */
		void set_previousState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("previousState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TransferrableObject/PositionState */
		template <typename T = int> T currentState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TransferrableObject/PositionState */
		void set_currentState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: BodyDockPositions/DropPositions */
		template <typename T = int> T dockPositions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dockPositions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: BodyDockPositions/DropPositions */
		void set_dockPositions(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dockPositions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: VRRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T targetRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: VRRig */
		void set_targetRig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("targetRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: BodyDockPositions */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T targetDock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetDock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: BodyDockPositions */
		void set_targetDock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("targetDock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: VRRigAnchorOverrides */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T anchorOverrides() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anchorOverrides");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: VRRigAnchorOverrides */
		void set_anchorOverrides(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("anchorOverrides");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T canAutoGrabLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canAutoGrabLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_canAutoGrabLeft(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canAutoGrabLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T canAutoGrabRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canAutoGrabRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_canAutoGrabRight(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canAutoGrabRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T objectIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_objectIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("objectIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T anchor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anchor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_anchor(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("anchor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: InteractionPoint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T gripInteractor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gripInteractor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: InteractionPoint */
		void set_gripInteractor(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("gripInteractor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T grabAnchor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("grabAnchor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_grabAnchor(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("grabAnchor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T myIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("myIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_myIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("myIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T gameObjectsActiveOnlyWhileHeld() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gameObjectsActiveOnlyWhileHeld");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject[] */
		void set_gameObjectsActiveOnlyWhileHeld(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("gameObjectsActiveOnlyWhileHeld");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T worldShareableInstance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("worldShareableInstance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_worldShareableInstance(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("worldShareableInstance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T interpTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interpTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_interpTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("interpTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T interpDt() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interpDt");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_interpDt(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("interpDt");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T interpStartPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interpStartPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_interpStartPos(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("interpStartPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T interpStartRot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interpStartRot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_interpStartRot(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("interpStartRot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T enabledOnFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enabledOnFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_enabledOnFrame(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("enabledOnFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T initOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_initOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("initOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T initRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_initRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("initRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T canDrop() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canDrop");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_canDrop(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canDrop");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T shareable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shareable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_shareable(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("shareable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T detatchOnGrab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("detatchOnGrab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_detatchOnGrab(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("detatchOnGrab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T wasHover() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasHover");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_wasHover(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasHover");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isHover() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isHover");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isHover(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isHover");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T disableItem() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableItem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_disableItem(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disableItem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T kPositionStateCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kPositionStateCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kPositionStateCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kPositionStateCount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TransferrableObject/InterpolateState */
		template <typename T = int> T interpState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interpState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TransferrableObject/InterpolateState */
		void set_interpState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("interpState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		template <typename T = void> T SpawnShareableObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpawnShareableObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnJoinedRoom() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedRoom", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnLeftRoom() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeftRoom", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPlayerLeftRoom(BNM::IL2CPP::Il2CppObject* otherPlayer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerLeftRoom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherPlayer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetWorldShareableItem(BNM::IL2CPP::Il2CppObject* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWorldShareableItem", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnWorldShareableItemSpawn() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWorldShareableItemSpawn", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnWorldShareableItemDeallocated(BNM::IL2CPP::Il2CppObject* player) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWorldShareableItemDeallocated", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DefaultAnchor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DefaultAnchor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAnchor(int pos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAnchor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Attached() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Attached", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateFollowXform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFollowXform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DropItem() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DropItem", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateShared() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateShared", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetXf() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetXf", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReDock() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReDock", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T HandleLocalInput() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleLocalInput", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateLocal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateLocal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateReplicated() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateReplicated", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetToDefaultState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetToDefaultState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGrab(BNM::IL2CPP::Il2CppObject* pointGrabbed, BNM::IL2CPP::Il2CppObject* grabbingHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGrab", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointGrabbed, grabbingHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRelease(BNM::IL2CPP::Il2CppObject* zoneReleased, BNM::IL2CPP::Il2CppObject* releasingHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRelease", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](zoneReleased, releasingHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DropItemCleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DropItemCleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnHover(BNM::IL2CPP::Il2CppObject* pointHovered, BNM::IL2CPP::Il2CppObject* hoveringHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHover", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointHovered, hoveringHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ActivateItemFX(float hapticStrength, float hapticDuration, int soundIndex, float soundVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateItemFX", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hapticStrength, hapticDuration, soundIndex, soundVolume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PlayNote(int note, float volume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayNote", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](note, volume);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AutoGrabTrue(bool leftGrabbingHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AutoGrabTrue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leftGrabbingHand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanActivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanActivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanDeactivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanDeactivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnActivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnActivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDeactivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeactivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsMyItem() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMyItem", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsHeld() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHeld", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InHand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InHand", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Dropped() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dropped", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InLeftHand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InLeftHand", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InRightHand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InRightHand", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OnChest() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnChest", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OnShoulder() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnShoulder", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Photon.Realtime.Player */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OwningPlayer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OwningPlayer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
