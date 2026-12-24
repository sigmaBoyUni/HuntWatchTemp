#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ONSPAudioSource : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ONSPAudioSource", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T strONSPS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strONSPS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_strONSPS(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("strONSPS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableSpatialization() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableSpatialization");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableSpatialization(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableSpatialization");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T gain() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_gain(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("gain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useInvSqr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useInvSqr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useInvSqr(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useInvSqr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T near() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("near");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_near(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("near");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T far() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("far");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_far(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("far");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T volumetricRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("volumetricRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_volumetricRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("volumetricRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T reverbSend() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverbSend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_reverbSend(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("reverbSend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableRfl() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableRfl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableRfl(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableRfl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ONSPAudioSource */
		template <typename T = GlobalNamespace::ONSPAudioSource*> static T RoomReflectionGizmoAS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RoomReflectionGizmoAS");
			return __bnm__field__();
		}
		/* @param value Orig Type: ONSPAudioSource */
		static void set_RoomReflectionGizmoAS(GlobalNamespace::ONSPAudioSource* value) {
			static BNM::Field<GlobalNamespace::ONSPAudioSource*> __bnm__field__ = StaticClass().GetField("RoomReflectionGizmoAS");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnBeforeSceneLoadRuntimeMethod_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeSceneLoadRuntimeMethod", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ONSP_GetGlobalRoomReflectionValues_1(BNM::IL2CPP::Il2CppObject* reflOn, BNM::IL2CPP::Il2CppObject* reverbOn, BNM::IL2CPP::Il2CppObject* width, BNM::IL2CPP::Il2CppObject* height, BNM::IL2CPP::Il2CppObject* length) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::ONSPAudioSource::ONSP_GetGlobalRoomReflectionValues");
			return (T)__bnm__method__(reflOn, reverbOn, width, height, length);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_EnableSpatialization_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableSpatialization", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_EnableSpatialization_1(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableSpatialization", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_Gain_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Gain", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Gain_1(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Gain", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_UseInvSqr_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseInvSqr", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_UseInvSqr_1(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseInvSqr", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_Near_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Near", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Near_1(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Near", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_Far_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Far", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Far_1(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Far", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_VolumetricRadius_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VolumetricRadius", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_VolumetricRadius_1(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VolumetricRadius", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_ReverbSend_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReverbSend", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ReverbSend_1(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReverbSend", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_EnableRfl_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableRfl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_EnableRfl_1(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableRfl", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetParameters_1(BNM::IL2CPP::Il2CppObject* source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetParameters", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OSP_SetGlobalVoiceLimit_1(int VoiceLimit) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::ONSPAudioSource::OSP_SetGlobalVoiceLimit");
			return (T)__bnm__method__(VoiceLimit);
		}
		
	};
}
