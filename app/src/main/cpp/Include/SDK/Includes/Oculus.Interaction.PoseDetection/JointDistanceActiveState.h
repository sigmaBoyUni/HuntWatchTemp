#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class JointDistanceActiveState : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "JointDistanceActiveState", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _handA() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handA");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__handA(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handA");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T HandA() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandA");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHand */
				void set_HandA(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HandA");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId */
				template <typename T = int> T _jointIdA() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointIdA");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId */
				void set__jointIdA(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_jointIdA");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _handB() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handB");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__handB(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handB");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T HandB() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandB");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHand */
				void set_HandB(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HandB");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId */
				template <typename T = int> T _jointIdB() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointIdB");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId */
				void set__jointIdB(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_jointIdB");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _distance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_distance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__distance(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_distance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _thresholdWidth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_thresholdWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__thresholdWidth(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_thresholdWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _minTimeInState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minTimeInState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__minTimeInState(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_minTimeInState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _activeState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__activeState(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_activeState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _internalState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_internalState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__internalState(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_internalState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _lastStateChangeTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastStateChangeTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__lastStateChangeTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lastStateChangeTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _lastStateUpdateFrame() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastStateUpdateFrame");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__lastStateUpdateFrame(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lastStateUpdateFrame");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Active() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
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
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateActiveState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateActiveState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T JointDistanceWithinThreshold() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JointDistanceWithinThreshold", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllJointDistanceActiveState(BNM::IL2CPP::Il2CppObject* handA, int jointIdA, BNM::IL2CPP::Il2CppObject* handB, int jointIdB) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllJointDistanceActiveState", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handA, jointIdA, handB, jointIdB);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHandA(BNM::IL2CPP::Il2CppObject* handA) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandA", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handA);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectJointIdA(int jointIdA) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectJointIdA", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointIdA);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHandB(BNM::IL2CPP::Il2CppObject* handB) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandB", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handB);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectJointIdB(int jointIdB) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectJointIdB", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointIdB);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalDistance(float val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalDistance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalThresholdWidth(float val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalThresholdWidth", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalMinTimeInState(float val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalMinTimeInState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
				}
				
			};
		}
	}
}
