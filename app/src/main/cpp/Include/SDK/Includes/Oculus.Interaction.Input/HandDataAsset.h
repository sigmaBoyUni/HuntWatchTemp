#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class HandDataAsset : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "HandDataAsset", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsDataValid() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsDataValid");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_IsDataValid(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsDataValid");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsConnected() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsConnected");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_IsConnected(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsConnected");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsTracked() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsTracked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_IsTracked(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsTracked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Root() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Root");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set_Root(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Root");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.PoseOrigin */
				template <typename T = int> T RootPoseOrigin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RootPoseOrigin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.PoseOrigin */
				void set_RootPoseOrigin(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RootPoseOrigin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Joints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Joints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion[] */
				void set_Joints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Joints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsHighConfidence() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsHighConfidence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_IsHighConfidence(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsHighConfidence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T IsFingerPinching() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsFingerPinching");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean[] */
				void set_IsFingerPinching(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("IsFingerPinching");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T IsFingerHighConfidence() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsFingerHighConfidence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean[] */
				void set_IsFingerHighConfidence(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("IsFingerHighConfidence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T FingerPinchStrength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FingerPinchStrength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				void set_FingerPinchStrength(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("FingerPinchStrength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T HandScale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_HandScale(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("HandScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T PointerPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PointerPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set_PointerPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PointerPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.PoseOrigin */
				template <typename T = int> T PointerPoseOrigin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PointerPoseOrigin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.PoseOrigin */
				void set_PointerPoseOrigin(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PointerPoseOrigin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsDominantHand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsDominantHand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_IsDominantHand(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsDominantHand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandDataSourceConfig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Config() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandDataSourceConfig */
				void set_Config(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsDataValidAndConnected() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDataValidAndConnected", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyFrom(Oculus::Interaction::Input::HandDataAsset* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyPosesFrom(Oculus::Interaction::Input::HandDataAsset* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyPosesFrom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
				}
				
			};
		}
	}
}
