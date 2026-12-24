#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Tweenables {
						namespace SmartTweenableVariables {
							class SmartFollowVector3TweenableVariable : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.SmartTweenableVariables", "SmartFollowVector3TweenableVariable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: System.Single */
								template <typename T = float> T $minDistanceAllowed$() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$minDistanceAllowed$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Single */
								void set_$minDistanceAllowed$(float value) {
									static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$minDistanceAllowed$");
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
								template <typename T = float> T $minToMaxDelaySeconds$() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$minToMaxDelaySeconds$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Single */
								void set_$minToMaxDelaySeconds$(float value) {
									static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$minToMaxDelaySeconds$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Single */
								template <typename T = float> T m_SqrMaxDistanceAllowed() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SqrMaxDistanceAllowed");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Single */
								void set_m_SqrMaxDistanceAllowed(float value) {
									static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SqrMaxDistanceAllowed");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Single */
								template <typename T = float> T m_LastUpdateTime() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastUpdateTime");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Single */
								void set_m_LastUpdateTime(float value) {
									static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LastUpdateTime");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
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
								template <typename T = float> T get_minToMaxDelaySeconds() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minToMaxDelaySeconds", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_minToMaxDelaySeconds(float $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minToMaxDelaySeconds", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T IsNewTargetWithinThreshold(BNM::IL2CPP::Il2CppObject* newTarget) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNewTargetWithinThreshold", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTarget);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T SetTargetWithinThreshold(BNM::IL2CPP::Il2CppObject* newTarget) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTargetWithinThreshold", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTarget);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnTargetChanged(BNM::IL2CPP::Il2CppObject* newTarget) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTargetChanged", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTarget);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T HandleSmartTween(float deltaTime, float lowerSpeed, float upperSpeed) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSmartTween", 3);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTime, lowerSpeed, upperSpeed);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> static T ComputeNewTweenTarget(BNM::IL2CPP::Il2CppObject* currentValue, BNM::IL2CPP::Il2CppObject* targetValue, float sqrMaxDistanceAllowed, float deltaTime, float lowerSpeed, float upperSpeed, BNM::IL2CPP::Il2CppObject** newTweenTarget) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewTweenTarget", 7);
									return __bnm__method__(currentValue, targetValue, sqrMaxDistanceAllowed, deltaTime, lowerSpeed, upperSpeed, newTweenTarget);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> static T IsNewTargetWithinThreshold_1(BNM::IL2CPP::Il2CppObject* currentValue, BNM::IL2CPP::Il2CppObject* targetValue, float minDistanceAllowed, float maxDistanceAllowed, float timeSinceLastUpdate, float minToMaxDelaySeconds) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNewTargetWithinThreshold", 6);
									return __bnm__method__(currentValue, targetValue, minDistanceAllowed, maxDistanceAllowed, timeSinceLastUpdate, minToMaxDelaySeconds);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> static T ComputeNewTweenTarget$BurstManaged(BNM::IL2CPP::Il2CppObject* currentValue, BNM::IL2CPP::Il2CppObject* targetValue, float sqrMaxDistanceAllowed, float deltaTime, float lowerSpeed, float upperSpeed, BNM::IL2CPP::Il2CppObject** newTweenTarget) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewTweenTarget$BurstManaged", 7);
									return __bnm__method__(currentValue, targetValue, sqrMaxDistanceAllowed, deltaTime, lowerSpeed, upperSpeed, newTweenTarget);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> static T IsNewTargetWithinThreshold$BurstManaged(BNM::IL2CPP::Il2CppObject* currentValue, BNM::IL2CPP::Il2CppObject* targetValue, float minDistanceAllowed, float maxDistanceAllowed, float timeSinceLastUpdate, float minToMaxDelaySeconds) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNewTargetWithinThreshold$BurstManaged", 6);
									return __bnm__method__(currentValue, targetValue, minDistanceAllowed, maxDistanceAllowed, timeSinceLastUpdate, minToMaxDelaySeconds);
								}
								
							};
						}
					}
				}
			}
		}
	}
}
