#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class LocomotionGate : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "LocomotionGate", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _hand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__hand(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Hand$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Hand$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHand */
				void set_$Hand$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Hand$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _shoulder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_shoulder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__shoulder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_shoulder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.LocomotionGate/GateSection[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _gateSections() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gateSections");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.LocomotionGate/GateSection[] */
				void set__gateSections(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_gateSections");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _enableShape() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enableShape");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__enableShape(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_enableShape");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IActiveState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $EnableShape$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EnableShape$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IActiveState */
				void set_$EnableShape$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$EnableShape$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _disableShape() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disableShape");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__disableShape(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_disableShape");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IActiveState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $DisableShape$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DisableShape$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IActiveState */
				void set_$DisableShape$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$DisableShape$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.VirtualActiveState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _turningState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_turningState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.VirtualActiveState */
				void set__turningState(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_turningState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.VirtualActiveState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _teleportState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_teleportState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.VirtualActiveState */
				void set__teleportState(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_teleportState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _previousShapeEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousShapeEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__previousShapeEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_previousShapeEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _currentGateIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentGateIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__currentGateIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentGateIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.LocomotionGate/LocomotionMode */
				template <typename T = int> T _activeMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.LocomotionGate/LocomotionMode */
				void set__activeMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_activeMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $CurrentAngle$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CurrentAngle$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$CurrentAngle$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$CurrentAngle$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T $WristDirection$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WristDirection$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_$WristDirection$(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$WristDirection$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $StabilizationPose$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$StabilizationPose$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set_$StabilizationPose$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$StabilizationPose$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Oculus.Interaction.Locomotion.LocomotionGate/LocomotionModeEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> T _whenActiveModeChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenActiveModeChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Oculus.Interaction.Locomotion.LocomotionGate/LocomotionModeEventArgs> */
				void set__whenActiveModeChanged(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenActiveModeChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.LocomotionGate/GateSection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DefaultSection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultSection");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.LocomotionGate/GateSection */
				static void set_DefaultSection(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DefaultSection");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T _enterPoseThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enterPoseThreshold");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set__enterPoseThreshold(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_enterPoseThreshold");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T _wristLimit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wristLimit");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set__wristLimit(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_wristLimit");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _cancelled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cancelled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__cancelled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_cancelled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.IHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Hand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Hand(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Hand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.IActiveState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_EnableShape() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableShape", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EnableShape(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableShape", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.IActiveState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DisableShape() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisableShape", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DisableShape(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisableShape", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.LocomotionGate/LocomotionMode */
				template <typename T = int> T get_ActiveMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActiveMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ActiveMode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ActiveMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_CurrentAngle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentAngle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CurrentAngle(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentAngle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_WristDirection() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristDirection", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_WristDirection(BNM::Structures::Unity::Vector3 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WristDirection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StabilizationPose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StabilizationPose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_StabilizationPose(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StabilizationPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenActiveModeChanged(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenActiveModeChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenActiveModeChanged(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenActiveModeChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				template <typename T = void> T Disable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Cancel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleHandupdated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleHandupdated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.LocomotionGate/GateSection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBestGateSection(float angle, BNM::IL2CPP::Il2CppObject** index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBestGateSection", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angle, index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllLocomotionGate(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* shoulder, BNM::IL2CPP::Il2CppObject* enableShape, BNM::IL2CPP::Il2CppObject* disableShape, BNM::IL2CPP::Il2CppObject* turningState, BNM::IL2CPP::Il2CppObject* teleportState, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gateSections) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllLocomotionGate", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, shoulder, enableShape, disableShape, turningState, teleportState, gateSections);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectShoulder(BNM::IL2CPP::Il2CppObject* shoulder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectShoulder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shoulder);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectEnableShape(BNM::IL2CPP::Il2CppObject* enableShape) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectEnableShape", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enableShape);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectDisableShape(BNM::IL2CPP::Il2CppObject* disableShape) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectDisableShape", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disableShape);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTurningState(BNM::IL2CPP::Il2CppObject* turningState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTurningState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turningState);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTeleportState(BNM::IL2CPP::Il2CppObject* teleportState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTeleportState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](teleportState);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectGateSections(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gateSections) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectGateSections", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gateSections);
				}
				
			};
		}
	}
}
