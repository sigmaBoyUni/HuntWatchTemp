#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class ControllerDataAsset : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "ControllerDataAsset", BNM::Image("Oculus.Interaction.dll"));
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
				/* @brief Orig Type: Oculus.Interaction.Input.ControllerButtonUsage */
				template <typename T = int> T ButtonUsageMask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ButtonUsageMask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ControllerButtonUsage */
				void set_ButtonUsageMask(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ButtonUsageMask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T RootPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RootPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set_RootPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RootPose");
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
				/* @brief Orig Type: Oculus.Interaction.Input.ControllerDataSourceConfig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Config() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ControllerDataSourceConfig */
				void set_Config(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyFrom(Oculus::Interaction::Input::ControllerDataAsset* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyPosesAndStateFrom(Oculus::Interaction::Input::ControllerDataAsset* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyPosesAndStateFrom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
				}
				
			};
		}
	}
}
