#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					namespace BodyUI {
						class FollowPreset : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI.BodyUI", "FollowPreset", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T rightHandLocalPosition() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandLocalPosition");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector3 */
							void set_rightHandLocalPosition(BNM::Structures::Unity::Vector3 value) {
								static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("rightHandLocalPosition");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T leftHandLocalPosition() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandLocalPosition");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector3 */
							void set_leftHandLocalPosition(BNM::Structures::Unity::Vector3 value) {
								static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("leftHandLocalPosition");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T rightHandLocalRotation() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandLocalRotation");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector3 */
							void set_rightHandLocalRotation(BNM::Structures::Unity::Vector3 value) {
								static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("rightHandLocalRotation");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T leftHandLocalRotation() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandLocalRotation");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector3 */
							void set_leftHandLocalRotation(BNM::Structures::Unity::Vector3 value) {
								static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("leftHandLocalRotation");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.FollowReferenceAxis */
							template <typename T = int> T palmReferenceAxis() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("palmReferenceAxis");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.BodyUI.FollowReferenceAxis */
							void set_palmReferenceAxis(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("palmReferenceAxis");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T invertAxisForRightHand() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invertAxisForRightHand");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_invertAxisForRightHand(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("invertAxisForRightHand");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T requirePalmFacingUser() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requirePalmFacingUser");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_requirePalmFacingUser(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("requirePalmFacingUser");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T palmFacingUserDegreeAngleThreshold() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("palmFacingUserDegreeAngleThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_palmFacingUserDegreeAngleThreshold(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("palmFacingUserDegreeAngleThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_PalmFacingUserDotThreshold() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PalmFacingUserDotThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_PalmFacingUserDotThreshold(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PalmFacingUserDotThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T requirePalmFacingUp() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requirePalmFacingUp");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_requirePalmFacingUp(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("requirePalmFacingUp");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T palmFacingUpDegreeAngleThreshold() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("palmFacingUpDegreeAngleThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_palmFacingUpDegreeAngleThreshold(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("palmFacingUpDegreeAngleThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_PalmFacingUpDotThreshold() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PalmFacingUpDotThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_PalmFacingUpDotThreshold(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PalmFacingUpDotThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T snapToGaze() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("snapToGaze");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_snapToGaze(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("snapToGaze");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T snapToGazeAngleThreshold() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("snapToGazeAngleThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_snapToGazeAngleThreshold(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("snapToGazeAngleThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_SnapToGazeDotThreshold() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SnapToGazeDotThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_SnapToGazeDotThreshold(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SnapToGazeDotThreshold");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T hideDelaySeconds() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hideDelaySeconds");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_hideDelaySeconds(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("hideDelaySeconds");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T allowSmoothing() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowSmoothing");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_allowSmoothing(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowSmoothing");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T followLowerSmoothingValue() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("followLowerSmoothingValue");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_followLowerSmoothingValue(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("followLowerSmoothingValue");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T followUpperSmoothingValue() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("followUpperSmoothingValue");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_followUpperSmoothingValue(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("followUpperSmoothingValue");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_palmFacingUserDotThreshold() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_palmFacingUserDotThreshold", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_palmFacingUpDotThreshold() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_palmFacingUpDotThreshold", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_snapToGazeDotThreshold() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_snapToGazeDotThreshold", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ApplyPreset(BNM::IL2CPP::Il2CppObject* leftTrackingOffset, BNM::IL2CPP::Il2CppObject* rightTrackingOffset) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyPreset", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leftTrackingOffset, rightTrackingOffset);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ComputeDotProductThresholds() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDotProductThresholds", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> static T AngleToDot(float angleDeg) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AngleToDot", 1);
								return __bnm__method__(angleDeg);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T GetReferenceAxisForTrackingAnchor(BNM::IL2CPP::Il2CppObject* trackingRoot, bool isRightHand) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReferenceAxisForTrackingAnchor", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trackingRoot, isRightHand);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T GetLocalAxis(bool isRightHand) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalAxis", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isRightHand);
							}
							
						};
					}
				}
			}
		}
	}
}
