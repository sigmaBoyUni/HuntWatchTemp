#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					class XRTransformStabilizer : public BNM::UnityEngine::MonoBehaviour
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "XRTransformStabilizer", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T k_90FPS() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_90FPS");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						static void set_k_90FPS(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_90FPS");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Transform */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Target() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Target");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Transform */
						void set_m_Target(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Target");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Object */
						template <typename T = BNM::UnityEngine::Object*> T m_AimTargetObject() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AimTargetObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Object */
						void set_m_AimTargetObject(BNM::UnityEngine::Object* value) {
							static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("m_AimTargetObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRRayProvider */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AimTarget() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AimTarget");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRRayProvider */
						void set_m_AimTarget(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AimTarget");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_UseLocalSpace() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseLocalSpace");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_UseLocalSpace(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseLocalSpace");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_AngleStabilization() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AngleStabilization");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_AngleStabilization(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AngleStabilization");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_PositionStabilization() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PositionStabilization");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_PositionStabilization(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PositionStabilization");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Transform */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ThisTransform() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThisTransform");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Transform */
						void set_m_ThisTransform(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ThisTransform");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.Transform */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_targetTransform() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetTransform", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_targetTransform(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetTransform", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRRayProvider */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_aimTarget() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_aimTarget", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_aimTarget(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_aimTarget", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_useLocalSpace() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useLocalSpace", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_useLocalSpace(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useLocalSpace", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_angleStabilization() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_angleStabilization", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_angleStabilization(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_angleStabilization", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_positionStabilization() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_positionStabilization", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_positionStabilization(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_positionStabilization", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Awake() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnEnable() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Update() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T StabilizeTransform(BNM::IL2CPP::Il2CppObject* startPos, BNM::IL2CPP::Il2CppObject* startRot, BNM::IL2CPP::Il2CppObject* targetPos, BNM::IL2CPP::Il2CppObject* targetRot, float deltaTime, float positionStabilization, float angleStabilization, BNM::IL2CPP::Il2CppObject** resultPos, BNM::IL2CPP::Il2CppObject** resultRot) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StabilizeTransform", 9);
							return __bnm__method__(startPos, startRot, targetPos, targetRot, deltaTime, positionStabilization, angleStabilization, resultPos, resultRot);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T StabilizePosition(BNM::IL2CPP::Il2CppObject* startPos, BNM::IL2CPP::Il2CppObject* targetPos, float deltaTime, float positionStabilization, BNM::IL2CPP::Il2CppObject** resultPos) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StabilizePosition", 5);
							return __bnm__method__(startPos, targetPos, deltaTime, positionStabilization, resultPos);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T StabilizeOptimalRotation(BNM::IL2CPP::Il2CppObject* startRot, BNM::IL2CPP::Il2CppObject* targetRot, BNM::IL2CPP::Il2CppObject* alternateStartRot, float deltaTime, float angleStabilization, float alternateStabilization, float scaleFactor, BNM::IL2CPP::Il2CppObject** resultRot) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StabilizeOptimalRotation", 8);
							return __bnm__method__(startRot, targetRot, alternateStartRot, deltaTime, angleStabilization, alternateStabilization, scaleFactor, resultRot);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T CalculateStabilizedLerp(float distance, float timeSlice) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateStabilizedLerp", 2);
							return __bnm__method__(distance, timeSlice);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T CalculateRotationParams(BNM::IL2CPP::Il2CppObject* currentPosition, BNM::IL2CPP::Il2CppObject* resultPosition, BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* up, BNM::IL2CPP::Il2CppObject* rayEnd, float invScale, float angleStabilization, BNM::IL2CPP::Il2CppObject** antiRotation, BNM::IL2CPP::Il2CppObject** scaleFactor, BNM::IL2CPP::Il2CppObject** targetAngleScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateRotationParams", 10);
							return __bnm__method__(currentPosition, resultPosition, forward, up, rayEnd, invScale, angleStabilization, antiRotation, scaleFactor, targetAngleScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T StabilizeTransform$BurstManaged(BNM::IL2CPP::Il2CppObject* startPos, BNM::IL2CPP::Il2CppObject* startRot, BNM::IL2CPP::Il2CppObject* targetPos, BNM::IL2CPP::Il2CppObject* targetRot, float deltaTime, float positionStabilization, float angleStabilization, BNM::IL2CPP::Il2CppObject** resultPos, BNM::IL2CPP::Il2CppObject** resultRot) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StabilizeTransform$BurstManaged", 9);
							return __bnm__method__(startPos, startRot, targetPos, targetRot, deltaTime, positionStabilization, angleStabilization, resultPos, resultRot);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T StabilizePosition$BurstManaged(BNM::IL2CPP::Il2CppObject* startPos, BNM::IL2CPP::Il2CppObject* targetPos, float deltaTime, float positionStabilization, BNM::IL2CPP::Il2CppObject** resultPos) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StabilizePosition$BurstManaged", 5);
							return __bnm__method__(startPos, targetPos, deltaTime, positionStabilization, resultPos);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T StabilizeOptimalRotation$BurstManaged(BNM::IL2CPP::Il2CppObject* startRot, BNM::IL2CPP::Il2CppObject* targetRot, BNM::IL2CPP::Il2CppObject* alternateStartRot, float deltaTime, float angleStabilization, float alternateStabilization, float scaleFactor, BNM::IL2CPP::Il2CppObject** resultRot) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StabilizeOptimalRotation$BurstManaged", 8);
							return __bnm__method__(startRot, targetRot, alternateStartRot, deltaTime, angleStabilization, alternateStabilization, scaleFactor, resultRot);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T CalculateStabilizedLerp$BurstManaged(float distance, float timeSlice) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateStabilizedLerp$BurstManaged", 2);
							return __bnm__method__(distance, timeSlice);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T CalculateRotationParams$BurstManaged(BNM::IL2CPP::Il2CppObject* currentPosition, BNM::IL2CPP::Il2CppObject* resultPosition, BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* up, BNM::IL2CPP::Il2CppObject* rayEnd, float invScale, float angleStabilization, BNM::IL2CPP::Il2CppObject** antiRotation, BNM::IL2CPP::Il2CppObject** scaleFactor, BNM::IL2CPP::Il2CppObject** targetAngleScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateRotationParams$BurstManaged", 10);
							return __bnm__method__(currentPosition, resultPosition, forward, up, rayEnd, invScale, angleStabilization, antiRotation, scaleFactor, targetAngleScale);
						}
						
					};
				}
			}
		}
	}
}
