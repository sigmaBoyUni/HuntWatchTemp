#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			namespace Visuals {
				class HandJointMap : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.HandGrab.Visuals", "HandJointMap", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: Oculus.Interaction.Input.HandJointId */
					template <typename T = int> T id() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("id");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Input.HandJointId */
					void set_id(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("id");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T transform() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("transform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_transform(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("transform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T rotationOffset() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rotationOffset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_rotationOffset(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("rotationOffset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.Quaternion */
					template <typename T = BNM::Structures::Unity::Quaternion> T get_RotationOffset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RotationOffset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Quaternion */
					template <typename T = BNM::Structures::Unity::Quaternion> T get_TrackedRotation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrackedRotation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
