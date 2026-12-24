#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					class LazyFollow : public BNM::UnityEngine::MonoBehaviour
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "LazyFollow", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T k_LowerSpeedVariance() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LowerSpeedVariance");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						static void set_k_LowerSpeedVariance(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_LowerSpeedVariance");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T k_UpperSpeedVariance() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_UpperSpeedVariance");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						static void set_k_UpperSpeedVariance(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_UpperSpeedVariance");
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
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T m_TargetOffset() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetOffset");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_m_TargetOffset(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_TargetOffset");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_FollowInLocalSpace() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FollowInLocalSpace");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_FollowInLocalSpace(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_FollowInLocalSpace");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_ApplyTargetInLocalSpace() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ApplyTargetInLocalSpace");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_ApplyTargetInLocalSpace(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ApplyTargetInLocalSpace");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MovementSpeed() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MovementSpeed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MovementSpeed(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MovementSpeed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MovementSpeedVariancePercentage() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MovementSpeedVariancePercentage");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MovementSpeedVariancePercentage(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MovementSpeedVariancePercentage");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_SnapOnEnable() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SnapOnEnable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_SnapOnEnable(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SnapOnEnable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.LazyFollow/PositionFollowMode */
						template <typename T = int> T m_PositionFollowMode() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PositionFollowMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.LazyFollow/PositionFollowMode */
						void set_m_PositionFollowMode(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PositionFollowMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MinDistanceAllowed() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinDistanceAllowed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MinDistanceAllowed(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MinDistanceAllowed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MaxDistanceAllowed() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxDistanceAllowed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MaxDistanceAllowed(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxDistanceAllowed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_TimeUntilThresholdReachesMaxDistance() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TimeUntilThresholdReachesMaxDistance");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_TimeUntilThresholdReachesMaxDistance(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TimeUntilThresholdReachesMaxDistance");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.LazyFollow/RotationFollowMode */
						template <typename T = int> T m_RotationFollowMode() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotationFollowMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.LazyFollow/RotationFollowMode */
						void set_m_RotationFollowMode(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RotationFollowMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MinAngleAllowed() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinAngleAllowed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MinAngleAllowed(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MinAngleAllowed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MaxAngleAllowed() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxAngleAllowed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MaxAngleAllowed(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxAngleAllowed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_TimeUntilThresholdReachesMaxAngle() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TimeUntilThresholdReachesMaxAngle");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_TimeUntilThresholdReachesMaxAngle(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TimeUntilThresholdReachesMaxAngle");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_LowerMovementSpeed() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LowerMovementSpeed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_LowerMovementSpeed(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LowerMovementSpeed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_UpperMovementSpeed() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpperMovementSpeed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_UpperMovementSpeed(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_UpperMovementSpeed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BindingsGroup() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
						void set_m_BindingsGroup(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.SmartTweenableVariables.SmartFollowVector3TweenableVariable */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Vector3TweenableVariable() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Vector3TweenableVariable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.SmartTweenableVariables.SmartFollowVector3TweenableVariable */
						void set_m_Vector3TweenableVariable(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Vector3TweenableVariable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.SmartTweenableVariables.SmartFollowQuaternionTweenableVariable */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_QuaternionTweenableVariable() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_QuaternionTweenableVariable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.SmartTweenableVariables.SmartFollowQuaternionTweenableVariable */
						void set_m_QuaternionTweenableVariable(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_QuaternionTweenableVariable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.Transform */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_target() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_target", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_target(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_target", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T get_targetOffset() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetOffset", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_targetOffset(BNM::Structures::Unity::Vector3 $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetOffset", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_followInLocalSpace() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_followInLocalSpace", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_followInLocalSpace(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_followInLocalSpace", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_applyTargetInLocalSpace() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_applyTargetInLocalSpace", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_applyTargetInLocalSpace(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_applyTargetInLocalSpace", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_movementSpeed() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_movementSpeed", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_movementSpeed(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_movementSpeed", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_movementSpeedVariancePercentage() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_movementSpeedVariancePercentage", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_movementSpeedVariancePercentage(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_movementSpeedVariancePercentage", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_snapOnEnable() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_snapOnEnable", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_snapOnEnable(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_snapOnEnable", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.LazyFollow/PositionFollowMode */
						template <typename T = int> T get_positionFollowMode() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_positionFollowMode", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_positionFollowMode(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_positionFollowMode", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_minDistanceAllowed() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minDistanceAllowed", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_minDistanceAllowed(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minDistanceAllowed", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_maxDistanceAllowed() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxDistanceAllowed", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_maxDistanceAllowed(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxDistanceAllowed", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_timeUntilThresholdReachesMaxDistance() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_timeUntilThresholdReachesMaxDistance", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_timeUntilThresholdReachesMaxDistance(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_timeUntilThresholdReachesMaxDistance", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.LazyFollow/RotationFollowMode */
						template <typename T = int> T get_rotationFollowMode() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotationFollowMode", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_rotationFollowMode(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotationFollowMode", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_minAngleAllowed() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minAngleAllowed", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_minAngleAllowed(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minAngleAllowed", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_maxAngleAllowed() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxAngleAllowed", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_maxAngleAllowed(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxAngleAllowed", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_timeUntilThresholdReachesMaxAngle() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_timeUntilThresholdReachesMaxAngle", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_timeUntilThresholdReachesMaxAngle(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_timeUntilThresholdReachesMaxAngle", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnValidate() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
						template <typename T = void> T OnDisable() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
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
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdatePosition(BNM::IL2CPP::Il2CppObject* position) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePosition", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdateRotation(BNM::Structures::Unity::Quaternion rotation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRotation", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rotation);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T TryGetThresholdTargetPosition(BNM::IL2CPP::Il2CppObject** newTarget) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetThresholdTargetPosition", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTarget);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T TryGetThresholdTargetRotation(BNM::IL2CPP::Il2CppObject** newTarget) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetThresholdTargetRotation", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTarget);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ValidateFollowMode() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateFollowMode", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdateUpperAndLowerSpeedBounds() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateUpperAndLowerSpeedBounds", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
