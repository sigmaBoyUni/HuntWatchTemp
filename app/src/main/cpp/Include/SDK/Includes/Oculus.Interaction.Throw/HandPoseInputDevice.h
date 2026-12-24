#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Throw {
			class HandPoseInputDevice : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Throw", "HandPoseInputDevice", BNM::Image("Oculus.Interaction.dll"));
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
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _bufferLengthSeconds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bufferLengthSeconds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__bufferLengthSeconds(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_bufferLengthSeconds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _sampleFrequency() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sampleFrequency");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__sampleFrequency(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_sampleFrequency");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _bufferSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__bufferSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Throw.HandPoseInputDevice/HandJointPoseMetaData[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _jointPoseInfoArray() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointPoseInfoArray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Throw.HandPoseInputDevice/HandJointPoseMetaData[] */
				void set__jointPoseInfoArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_jointPoseInfoArray");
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
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_BufferLengthSeconds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BufferLengthSeconds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_BufferLengthSeconds(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BufferLengthSeconds", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_SampleFrequency() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SampleFrequency", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SampleFrequency(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SampleFrequency", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInputValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInputValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsHighConfidence() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsHighConfidence", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetRootPose(BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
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
				template <typename T = void> T LateUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BufferFingerVelocities() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BufferFingerVelocities", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AllocateFingerBonesArrayIfNecessary() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateFingerBonesArrayIfNecessary", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetFingerIsHighConfidence(int handFinger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerIsHighConfidence", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handFinger);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetJointPose(int handJointId, BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPose", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handJointId, pose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BufferFingerBoneVelocities() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BufferFingerBoneVelocities", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.ValueTuple`2<UnityEngine.Vector3,UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> T GetExternalVelocities() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExternalVelocities", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllHandPoseInputDevice(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandPoseInputDevice", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				
			};
		}
	}
}
