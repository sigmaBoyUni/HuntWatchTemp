#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRDebugHeadController : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRDebugHeadController", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AllowPitchLook() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AllowPitchLook");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_AllowPitchLook(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AllowPitchLook");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AllowYawLook() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AllowYawLook");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_AllowYawLook(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AllowYawLook");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InvertPitch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvertPitch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_InvertPitch(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("InvertPitch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GamePad_PitchDegreesPerSec() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GamePad_PitchDegreesPerSec");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_GamePad_PitchDegreesPerSec(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("GamePad_PitchDegreesPerSec");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GamePad_YawDegreesPerSec() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GamePad_YawDegreesPerSec");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_GamePad_YawDegreesPerSec(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("GamePad_YawDegreesPerSec");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AllowMovement() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AllowMovement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_AllowMovement(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AllowMovement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ForwardSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ForwardSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ForwardSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ForwardSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T StrafeSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StrafeSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_StrafeSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("StrafeSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRCameraRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CameraRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRCameraRig */
		void set_CameraRig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
