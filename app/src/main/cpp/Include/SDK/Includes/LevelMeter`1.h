#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LevelMeter$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LevelMeter`1", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ampSum() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ampSum");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ampSum(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ampSum");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ampPeak() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ampPeak");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ampPeak(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ampPeak");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T bufferSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_bufferSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufferSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T prevValues() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevValues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_prevValues(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("prevValues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T prevValuesHead() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevValuesHead");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_prevValuesHead(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("prevValuesHead");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T accumAvgPeakAmpSum() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("accumAvgPeakAmpSum");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_accumAvgPeakAmpSum(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("accumAvgPeakAmpSum");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T accumAvgPeakAmpCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("accumAvgPeakAmpCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_accumAvgPeakAmpCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("accumAvgPeakAmpCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T currentPeakAmp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentPeakAmp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_currentPeakAmp(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("currentPeakAmp");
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
		template <typename T = float> T get_CurrentAvgAmp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentAvgAmp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_CurrentPeakAmp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentPeakAmp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_CurrentPeakAmp(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentPeakAmp", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_AccumAvgPeakAmp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AccumAvgPeakAmp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetAccumAvgPeakAmp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetAccumAvgPeakAmp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
