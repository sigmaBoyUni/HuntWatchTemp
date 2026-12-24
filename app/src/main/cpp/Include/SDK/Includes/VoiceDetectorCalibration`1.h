#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VoiceDetectorCalibration$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VoiceDetectorCalibration`1", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: Photon.Voice.AudioUtil/IVoiceDetector */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceDetector() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceDetector");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.AudioUtil/IVoiceDetector */
		void set_voiceDetector(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceDetector");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Photon.Voice.AudioUtil/ILevelMeter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T levelMeter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("levelMeter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.AudioUtil/ILevelMeter */
		void set_levelMeter(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("levelMeter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T valuesPerSec() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valuesPerSec");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_valuesPerSec(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("valuesPerSec");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T calibrateCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calibrateCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_calibrateCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("calibrateCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T onCalibrated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onCalibrated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Single> */
		void set_onCalibrated(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onCalibrated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsCalibrating() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCalibrating", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Calibrate(int durationMs, void* /*GENERICTYPE*/ onCalibrated) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Calibrate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](durationMs, onCalibrated);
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
