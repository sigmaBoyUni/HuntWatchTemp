#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VoiceDetector$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VoiceDetector`1", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $On$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$On$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$On$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$On$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T norm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("norm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_norm(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("norm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T threshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_threshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("threshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T detected() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("detected");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_detected(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("detected");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $DetectedTime$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DetectedTime$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DateTime */
		void set_$DetectedTime$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$DetectedTime$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OnDetected() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnDetected");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_OnDetected(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnDetected");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T activityDelay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activityDelay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_activityDelay(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("activityDelay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T autoSilenceCounter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoSilenceCounter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_autoSilenceCounter(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("autoSilenceCounter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T valuesCountPerSec() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valuesCountPerSec");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_valuesCountPerSec(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("valuesCountPerSec");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T activityDelayValuesCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activityDelayValuesCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_activityDelayValuesCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("activityDelayValuesCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_On() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_On", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_On(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_On", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_Threshold() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Threshold", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Threshold(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Threshold", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_Detected() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Detected", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Detected(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Detected", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DetectedTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DetectedTime", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_DetectedTime(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DetectedTime", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_ActivityDelayMs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActivityDelayMs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ActivityDelayMs(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ActivityDelayMs", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_OnDetected(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnDetected", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_OnDetected(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnDetected", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T Process(void* buf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
