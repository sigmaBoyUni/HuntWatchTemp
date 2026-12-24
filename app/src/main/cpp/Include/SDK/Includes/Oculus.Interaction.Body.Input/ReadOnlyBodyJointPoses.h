#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace Input {
				class ReadOnlyBodyJointPoses : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.Input", "ReadOnlyBodyJointPoses", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Pose[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _poses() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_poses");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Pose[] */
					void set__poses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_poses");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.ReadOnlyBodyJointPoses */
					template <typename T = Oculus::Interaction::Body::Input::ReadOnlyBodyJointPoses*> static T $Empty$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Empty$");
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.Input.ReadOnlyBodyJointPoses */
					static void set_$Empty$(Oculus::Interaction::Body::Input::ReadOnlyBodyJointPoses* value) {
						static BNM::Field<Oculus::Interaction::Body::Input::ReadOnlyBodyJointPoses*> __bnm__field__ = StaticClass().GetField("$Empty$");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<UnityEngine.Pose> */
					template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.ReadOnlyBodyJointPoses */
					template <typename T = Oculus::Interaction::Body::Input::ReadOnlyBodyJointPoses*> static T get_Empty() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Empty", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_Count() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
					}
					/* @brief Orig Type: UnityEngine.Pose& */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
					}
					
				};
			}
		}
	}
}
