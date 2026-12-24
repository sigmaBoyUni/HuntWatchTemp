#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class RigUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "RigUtils", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,UnityEngine.Animations.Rigging.PropertyDescriptor> */
				template <typename T = void* /*GENERICTYPE*/> static T s_SupportedPropertyTypeToDescriptor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SupportedPropertyTypeToDescriptor");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,UnityEngine.Animations.Rigging.PropertyDescriptor> */
				static void set_s_SupportedPropertyTypeToDescriptor(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_SupportedPropertyTypeToDescriptor");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.IAnimationJobBinder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T $syncSceneToStreamBinder$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$syncSceneToStreamBinder$");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Animations.Rigging.IAnimationJobBinder */
				static void set_$syncSceneToStreamBinder$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$syncSceneToStreamBinder$");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Animations.Rigging.IRigConstraint[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetConstraints(BNM::IL2CPP::Il2CppObject* rig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstraints", 1);
					return __bnm__method__(rig);
				}
				/* @brief Orig Type: UnityEngine.Transform[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetSyncableRigTransforms(BNM::IL2CPP::Il2CppObject* animator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSyncableRigTransforms", 1);
					return __bnm__method__(animator);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ExtractTransformType(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* field, BNM::IL2CPP::Il2CppObject* data, void* /*GENERICTYPE*/ syncableTransforms) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractTransformType", 4);
					return __bnm__method__(animator, field, data, syncableTransforms);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ExtractPropertyType(BNM::IL2CPP::Il2CppObject* field, BNM::IL2CPP::Il2CppObject* data, void* /*GENERICTYPE*/ syncableProperties, BNM::Structures::Mono::String* namePrefix) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractPropertyType", 4);
					return __bnm__method__(field, data, syncableProperties, namePrefix);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ExtractWeightedTransforms(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* field, BNM::IL2CPP::Il2CppObject* data, void* /*GENERICTYPE*/ syncableTransforms, void* /*GENERICTYPE*/ syncableProperties) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractWeightedTransforms", 5);
					return __bnm__method__(animator, field, data, syncableTransforms, syncableProperties);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ExtractNestedPropertyType(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* field, BNM::IL2CPP::Il2CppObject* data, void* /*GENERICTYPE*/ syncableTransforms, void* /*GENERICTYPE*/ syncableProperties, BNM::Structures::Mono::String* namePrefix) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractNestedPropertyType", 6);
					return __bnm__method__(animator, field, data, syncableTransforms, syncableProperties, namePrefix);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ExtractAllSyncableData(BNM::IL2CPP::Il2CppObject* animator, void* /*GENERICTYPE*/ layers, BNM::IL2CPP::Il2CppObject** syncableTransforms, BNM::IL2CPP::Il2CppObject** syncableProperties) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractAllSyncableData", 4);
					return __bnm__method__(animator, layers, syncableTransforms, syncableProperties);
				}
				/* @brief Orig Type: UnityEngine.Animations.IAnimationJob[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CreateAnimationJobs(BNM::IL2CPP::Il2CppObject* animator, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* constraints) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAnimationJobs", 2);
					return __bnm__method__(animator, constraints);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DestroyAnimationJobs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* constraints, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* jobs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAnimationJobs", 2);
					return __bnm__method__(constraints, jobs);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.IAnimationJobData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateSyncSceneToStreamData(BNM::IL2CPP::Il2CppObject* animator, void* /*GENERICTYPE*/ layers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSyncSceneToStreamData", 2);
					return __bnm__method__(animator, layers);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.IAnimationJobBinder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_syncSceneToStreamBinder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_syncSceneToStreamBinder", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
