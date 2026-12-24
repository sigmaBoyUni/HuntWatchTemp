#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRDisplay : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRDisplay", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T needsConfigureTexture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("needsConfigureTexture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_needsConfigureTexture(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("needsConfigureTexture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRDisplay/EyeRenderDesc[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T eyeDescs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eyeDescs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRDisplay/EyeRenderDesc[] */
		void set_eyeDescs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("eyeDescs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T recenterRequested() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recenterRequested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_recenterRequested(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("recenterRequested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T recenterRequestedFrameCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recenterRequestedFrameCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_recenterRequestedFrameCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("recenterRequestedFrameCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T localTrackingSpaceRecenterCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("localTrackingSpaceRecenterCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_localTrackingSpaceRecenterCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("localTrackingSpaceRecenterCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T RecenteredPose() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RecenteredPose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_RecenteredPose(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RecenteredPose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_RecenteredPose(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_RecenteredPose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_RecenteredPose(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_RecenteredPose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecenterPose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecenterPose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_acceleration() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_acceleration", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_angularAcceleration() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_angularAcceleration", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_velocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_velocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_angularVelocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_angularVelocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRDisplay/EyeRenderDesc */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEyeRenderDesc(int eye) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEyeRenderDesc", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eye);
		}
		/* @brief Orig Type: OVRDisplay/LatencyData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_latency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_latency", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_appFramerate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_appFramerate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_recommendedMSAALevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_recommendedMSAALevel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_displayFrequenciesAvailable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_displayFrequenciesAvailable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_displayFrequency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_displayFrequency", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_displayFrequency(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_displayFrequency", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateTextures() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTextures", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureEyeDesc(int eye) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureEyeDesc", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eye);
		}
		
	};
}
