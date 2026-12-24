#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class ShadowHand : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "ShadowHand", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Pose[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _localJointMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localJointMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose[] */
				void set__localJointMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_localJointMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _worldJointMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_worldJointMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose[] */
				void set__worldJointMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_worldJointMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rootPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__rootPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rootPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _rootScale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__rootScale(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_rootScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _dirtyMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dirtyMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__dirtyMap(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_dirtyMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLocalPose(int handJointId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handJointId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetLocalPose(int jointId, BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLocalPose", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, pose);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetWorldPose(int jointId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorldPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRoot() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRoot", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetRoot(BNM::IL2CPP::Il2CppObject* rootPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRoot", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootPose);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetRootScale() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootScale", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetRootScale(float scale) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRootScale", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scale);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckDirtyBit(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckDirtyBit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetDirtyBit(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDirtyBit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearDirtyBit(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearDirtyBit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkDirty(int jointId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkDirty", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateDirty(int jointId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDirty", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Copy(Oculus::Interaction::Input::ShadowHand* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				
			};
		}
	}
}
