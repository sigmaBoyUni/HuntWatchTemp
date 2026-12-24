#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class FromHandPrefabDataSource : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "FromHandPrefabDataSource", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandDataAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _handDataAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handDataAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandDataAsset */
				void set__handDataAsset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handDataAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.Handedness */
				template <typename T = int> T _handedness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handedness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.Handedness */
				void set__handedness(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_handedness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _hidePrefabOnStart() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hidePrefabOnStart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__hidePrefabOnStart(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hidePrefabOnStart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
				template <typename T = void* /*GENERICTYPE*/> T _jointTransforms() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointTransforms");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
				void set__jointTransforms(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_jointTransforms");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _handSkeletonProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handSkeletonProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__handSkeletonProvider(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handSkeletonProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHandSkeletonProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T HandSkeletonProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandSkeletonProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHandSkeletonProvider */
				void set_HandSkeletonProvider(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HandSkeletonProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _trackingToWorldTransformer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_trackingToWorldTransformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__trackingToWorldTransformer(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_trackingToWorldTransformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T TrackingToWorldTransformer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TrackingToWorldTransformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				void set_TrackingToWorldTransformer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TrackingToWorldTransformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandDataAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DataAsset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DataAsset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.Handedness */
				template <typename T = int> T get_Handedness() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handedness", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
				template <typename T = void* /*GENERICTYPE*/> T get_JointTransforms() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_JointTransforms", 0);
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
				template <typename T = void> T UpdateData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTransformFor(int jointId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransformFor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
				}
				
			};
		}
	}
}
