#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSpectatorModeDomeTest : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSpectatorModeDomeTest", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T inited() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inited");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_inited(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("inited");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Camera */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T defaultExternalCamera() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultExternalCamera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Camera */
		void set_defaultExternalCamera(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultExternalCamera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/Fovf */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T defaultFov() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultFov");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/Fovf */
		void set_defaultFov(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultFov");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SpectatorAnchor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpectatorAnchor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_SpectatorAnchor(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SpectatorAnchor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Head() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Head");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_Head(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Head");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/Media/PlatformCameraMode */
		template <typename T = int> T camMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("camMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/Media/PlatformCameraMode */
		void set_camMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("camMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T readyToSwitch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readyToSwitch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_readyToSwitch(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("readyToSwitch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SpectatorCamera() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpectatorCamera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_SpectatorCamera(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SpectatorCamera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T distance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("distance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_distance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("distance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T elevation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elevation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_elevation(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("elevation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T polar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("polar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_polar(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("polar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T distance_near() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("distance_near");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_distance_near(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("distance_near");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T distance_far() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("distance_far");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_distance_far(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("distance_far");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T elevationLimit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elevationLimit");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_elevationLimit(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("elevationLimit");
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
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateDefaultExternalCamera() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDefaultExternalCamera", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateSpectatorCameraStatus() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSpectatorCameraStatus", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T SpectatorCameraDomePosition(BNM::Structures::Unity::Vector3 spectatorAnchorPosition, float d, float e, float p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpectatorCameraDomePosition", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](spectatorAnchorPosition, d, e, p);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TimerCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimerCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnApplicationPause() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationPause", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnApplicationQuit() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationQuit", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
