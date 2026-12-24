#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace Input {
				class BodySkeletonMapping$1 : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.Input", "BodySkeletonMapping`1", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: Oculus.Interaction.Body.Input.BodySkeletonMapping`1/SkeletonTree<TSourceJointId> */
					template <typename T = void* /*GENERICTYPE*/> T _tree() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tree");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.Input.BodySkeletonMapping`1/SkeletonTree<TSourceJointId> */
					void set__tree(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_tree");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Collections.IEnumerableHashSet`1<Oculus.Interaction.Body.Input.BodyJointId> */
					template <typename T = void* /*GENERICTYPE*/> T _joints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_joints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Collections.IEnumerableHashSet`1<Oculus.Interaction.Body.Input.BodyJointId> */
					void set__joints(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_joints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<TSourceJointId,Oculus.Interaction.Body.Input.BodyJointId> */
					template <typename T = void* /*GENERICTYPE*/> T _forwardMap() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_forwardMap");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<TSourceJointId,Oculus.Interaction.Body.Input.BodyJointId> */
					void set__forwardMap(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_forwardMap");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.Body.Input.BodyJointId,TSourceJointId> */
					template <typename T = void* /*GENERICTYPE*/> T _reverseMap() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_reverseMap");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.Body.Input.BodyJointId,TSourceJointId> */
					void set__reverseMap(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_reverseMap");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.Body.Input.BodyJointId,Oculus.Interaction.Body.Input.BodyJointId> */
					template <typename T = void* /*GENERICTYPE*/> T _jointToParent() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointToParent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.Body.Input.BodyJointId,Oculus.Interaction.Body.Input.BodyJointId> */
					void set__jointToParent(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_jointToParent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Oculus.Interaction.Collections.IEnumerableHashSet`1<Oculus.Interaction.Body.Input.BodyJointId> */
					template <typename T = void* /*GENERICTYPE*/> T get_Joints() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Joints", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetParentJointId(int jointId, int* parentJointId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetParentJointId", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, parentJointId);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetSourceJointId(int jointId, void** sourceJointId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetSourceJointId", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, sourceJointId);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetBodyJointId(void* jointId, int* bodyJointId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetBodyJointId", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, bodyJointId);
					}
					/* @brief Orig Type: TSourceJointId */
					template <typename T = void*> T GetSourceJointFromBodyJoint(int jointId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSourceJointFromBodyJoint", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.BodyJointId */
					template <typename T = int> T GetBodyJointFromSourceJoint(void* sourceJointId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBodyJointFromSourceJoint", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceJointId);
					}
					/* @brief Orig Type: TSourceJointId */
					template <typename T = void*> T GetRoot() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRoot", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.Body.Input.BodyJointId,Oculus.Interaction.Body.Input.BodySkeletonMapping`1/JointInfo<TSourceJointId>> */
					template <typename T = void* /*GENERICTYPE*/> T GetJointMapping() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointMapping", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
