#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ConnectedControllerHandler : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ConnectedControllerHandler", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: HandTransformFollowOffest */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandFollower() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandFollower");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: HandTransformFollowOffest */
		void set_rightHandFollower(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandFollower");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: HandTransformFollowOffest */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandFollower() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandFollower");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: HandTransformFollowOffest */
		void set_leftHandFollower(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandFollower");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRController */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightXRController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightXRController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRController */
		void set_rightXRController(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightXRController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRController */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftXRController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftXRController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRController */
		void set_leftXRController(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftXRController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.GorillaSnapTurn */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T snapTurnController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("snapTurnController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.GorillaSnapTurn */
		void set_snapTurnController(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("snapTurnController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRController> */
		template <typename T = void* /*GENERICTYPE*/> T rightControllerList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRController> */
		void set_rightControllerList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("rightControllerList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRController> */
		template <typename T = void* /*GENERICTYPE*/> T leftcontrollerList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftcontrollerList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRController> */
		void set_leftcontrollerList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("leftcontrollerList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T rightCharecteristics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightCharecteristics");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
		static void set_rightCharecteristics(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightCharecteristics");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T leftCharecteristics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftCharecteristics");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
		static void set_leftCharecteristics(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftCharecteristics");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rightControllerValid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerValid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rightControllerValid(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rightControllerValid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T leftControllerValid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerValid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_leftControllerValid(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("leftControllerValid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rightValid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightValid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rightValid(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rightValid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T leftValid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftValid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_leftValid(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("leftValid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T lastRightPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastRightPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_lastRightPos(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastRightPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T lastLeftPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastLeftPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_lastLeftPos(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastLeftPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T tempRightPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempRightPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_tempRightPos(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("tempRightPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T tempLeftPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempLeftPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_tempLeftPos(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("tempLeftPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T updateControllers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateControllers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_updateControllers(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("updateControllers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaLocomotion.Player */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T playerHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playerHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaLocomotion.Player */
		void set_playerHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("playerHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T overridePollRate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overridePollRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_overridePollRate(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("overridePollRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T overrideEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overrideEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_overrideEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("overrideEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OverrideControllers */
		template <typename T = int> T overrideController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overrideController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OverrideControllers */
		void set_overrideController(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("overrideController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ConnectedControllerHandler */
		template <typename T = GlobalNamespace::ConnectedControllerHandler*> static T $Instance$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Instance$");
			return __bnm__field__();
		}
		/* @param value Orig Type: ConnectedControllerHandler */
		static void set_$Instance$(GlobalNamespace::ConnectedControllerHandler* value) {
			static BNM::Field<GlobalNamespace::ConnectedControllerHandler*> __bnm__field__ = StaticClass().GetField("$Instance$");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: ConnectedControllerHandler */
		template <typename T = GlobalNamespace::ConnectedControllerHandler*> static T get_Instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_Instance(GlobalNamespace::ConnectedControllerHandler* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Instance", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_RightValid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RightValid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_LeftValid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeftValid", 0);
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ONDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ONDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ControllerValidator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ControllerValidator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeviceDisconnected(BNM::IL2CPP::Il2CppObject* device) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeviceDisconnected", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeviceConnected(BNM::IL2CPP::Il2CppObject* device) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeviceConnected", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateControllerStates() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateControllerStates", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AssignSnapturnController() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignSnapturnController", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetValidForXRNode(int controllerNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidForXRNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerNode);
		}
		
	};
}
