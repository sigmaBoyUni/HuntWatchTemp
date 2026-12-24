#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Tweenables {
						namespace SmartTweenableVariables {
							class SmartFollowQuaternionTweenableVariable : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.SmartTweenableVariables", "SmartFollowQuaternionTweenableVariable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: System.Single */
								template <typename T = float> T $minAngleAllowed$() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$minAngleAllowed$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Single */
								void set_$minAngleAllowed$(float value) {
									static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$minAngleAllowed$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Single */
								template <typename T = float> T $maxAngleAllowed$() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$maxAngleAllowed$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Single */
								void set_$maxAngleAllowed$(float value) {
									static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$maxAngleAllowed$");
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
								template <typename T = bool> T IsNewTargetWithinThreshold(BNM::Structures::Unity::Quaternion newTarget) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNewTargetWithinThreshold", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTarget);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T SetTargetWithinThreshold(BNM::Structures::Unity::Quaternion newTarget) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTargetWithinThreshold", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTarget);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnTargetChanged(BNM::Structures::Unity::Quaternion newTarget) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTargetChanged", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTarget);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T HandleSmartTween(float deltaTime, float lowerSpeed, float upperSpeed) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSmartTween", 3);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTime, lowerSpeed, upperSpeed);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> static T ComputeNewTweenTarget(float deltaTime, float angleOffsetDeg, float maxAngleAllowed, float lowerSpeed, float upperSpeed, BNM::IL2CPP::Il2CppObject** newTweenTarget) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewTweenTarget", 6);
									return __bnm__method__(deltaTime, angleOffsetDeg, maxAngleAllowed, lowerSpeed, upperSpeed, newTweenTarget);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> static T ComputeNewTweenTarget$BurstManaged(float deltaTime, float angleOffsetDeg, float maxAngleAllowed, float lowerSpeed, float upperSpeed, BNM::IL2CPP::Il2CppObject** newTweenTarget) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewTweenTarget$BurstManaged", 6);
									return __bnm__method__(deltaTime, angleOffsetDeg, maxAngleAllowed, lowerSpeed, upperSpeed, newTweenTarget);
								}
								
							};
						}
					}
				}
			}
		}
	}
}
