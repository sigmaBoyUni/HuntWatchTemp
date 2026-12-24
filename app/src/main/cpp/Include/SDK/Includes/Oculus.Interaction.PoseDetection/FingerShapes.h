#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class FingerShapes : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "FingerShapes", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CURL_LINE_JOINTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CURL_LINE_JOINTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				static void set_CURL_LINE_JOINTS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("CURL_LINE_JOINTS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FLEXION_LINE_JOINTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FLEXION_LINE_JOINTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				static void set_FLEXION_LINE_JOINTS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("FLEXION_LINE_JOINTS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ABDUCTION_LINE_JOINTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ABDUCTION_LINE_JOINTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				static void set_ABDUCTION_LINE_JOINTS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ABDUCTION_LINE_JOINTS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T OPPOSITION_LINE_JOINTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OPPOSITION_LINE_JOINTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				static void set_OPPOSITION_LINE_JOINTS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("OPPOSITION_LINE_JOINTS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CURL_ANGLE_JOINTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CURL_ANGLE_JOINTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				static void set_CURL_ANGLE_JOINTS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("CURL_ANGLE_JOINTS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T KNUCKLE_JOINTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KNUCKLE_JOINTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId[] */
				static void set_KNUCKLE_JOINTS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("KNUCKLE_JOINTS");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetValue(int finger, int feature, BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, feature, hand);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T PosesCurlValue(BNM::IL2CPP::Il2CppObject* p0, BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PosesCurlValue", 3);
					return __bnm__method__(p0, p1, p2);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T PosesListCurlValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* poses) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PosesListCurlValue", 1);
					return __bnm__method__(poses);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T JointsCurlValue(int joints, BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JointsCurlValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joints, hand);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetCurlValue(int finger, BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurlValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, hand);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetFlexionValue(int finger, BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFlexionValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, hand);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetAbductionValue(int finger, BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAbductionValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, hand);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetOppositionValue(int finger, BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOppositionValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, hand);
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.Input.HandJointId> */
				template <typename T = void* /*GENERICTYPE*/> T GetJointsAffected(int finger, int feature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointsAffected", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, feature);
				}
				
			};
		}
	}
}
