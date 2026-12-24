#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class TransformFeatureValueProvider : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "TransformFeatureValueProvider", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetValue(int transformFeature, BNM::IL2CPP::Il2CppObject* transformJointData, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 3);
					return __bnm__method__(transformFeature, transformJointData, transformConfig);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T GetHandVectorForFeature(int transformFeature, BNM::IL2CPP::Il2CppObject* transformJointData, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandVectorForFeature", 3);
					return __bnm__method__(transformFeature, transformJointData, transformConfig);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T GetHandVectorForFeature_1(int transformFeature, BNM::IL2CPP::Il2CppObject* transformProps, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandVectorForFeature", 3);
					return __bnm__method__(transformFeature, transformProps, transformConfig);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T GetTargetVectorForFeature(int transformFeature, BNM::IL2CPP::Il2CppObject* transformJointData, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTargetVectorForFeature", 3);
					return __bnm__method__(transformFeature, transformJointData, transformConfig);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T GetTargetVectorForFeature_1(int transformFeature, BNM::IL2CPP::Il2CppObject* transformProps, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTargetVectorForFeature", 3);
					return __bnm__method__(transformFeature, transformProps, transformConfig);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetWristDownValue(BNM::IL2CPP::Il2CppObject* transformProps, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWristDownValue", 2);
					return __bnm__method__(transformProps, transformConfig);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetWristUpValue(BNM::IL2CPP::Il2CppObject* transformProps, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWristUpValue", 2);
					return __bnm__method__(transformProps, transformConfig);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetPalmDownValue(BNM::IL2CPP::Il2CppObject* transformProps, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPalmDownValue", 2);
					return __bnm__method__(transformProps, transformConfig);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetPalmUpValue(BNM::IL2CPP::Il2CppObject* transformProps, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPalmUpValue", 2);
					return __bnm__method__(transformProps, transformConfig);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetPalmTowardsFaceValue(BNM::IL2CPP::Il2CppObject* transformProps, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPalmTowardsFaceValue", 2);
					return __bnm__method__(transformProps, transformConfig);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetPalmAwayFromFaceValue(BNM::IL2CPP::Il2CppObject* transformProps, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPalmAwayFromFaceValue", 2);
					return __bnm__method__(transformProps, transformConfig);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetFingersUpValue(BNM::IL2CPP::Il2CppObject* transformProps, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingersUpValue", 2);
					return __bnm__method__(transformProps, transformConfig);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetFingersDownValue(BNM::IL2CPP::Il2CppObject* transformProps, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingersDownValue", 2);
					return __bnm__method__(transformProps, transformConfig);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetPinchClearValue(BNM::IL2CPP::Il2CppObject* transformProps, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPinchClearValue", 2);
					return __bnm__method__(transformProps, transformConfig);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T GetVerticalVector(BNM::IL2CPP::Il2CppObject* centerEyePose, BNM::IL2CPP::Il2CppObject* trackingSystemUp, bool isUp, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVerticalVector", 4);
					return __bnm__method__(centerEyePose, trackingSystemUp, isUp, transformConfig);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T OffsetVectorWithRotation(BNM::IL2CPP::Il2CppObject* transformProps, BNM::IL2CPP::Il2CppObject* originalVector, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OffsetVectorWithRotation", 3);
					return __bnm__method__(transformProps, originalVector, transformConfig);
				}
				
			};
		}
	}
}
