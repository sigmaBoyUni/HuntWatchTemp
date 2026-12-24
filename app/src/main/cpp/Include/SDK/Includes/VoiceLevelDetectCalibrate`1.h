#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VoiceLevelDetectCalibrate$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VoiceLevelDetectCalibrate`1", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: Photon.Voice.AudioUtil/ILevelMeter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $LevelMeter$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LevelMeter$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.AudioUtil/ILevelMeter */
		void set_$LevelMeter$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$LevelMeter$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Photon.Voice.AudioUtil/IVoiceDetector */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $VoiceDetector$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$VoiceDetector$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.AudioUtil/IVoiceDetector */
		void set_$VoiceDetector$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$VoiceDetector$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Photon.Voice.AudioUtil/VoiceDetectorCalibration`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T calibration() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calibration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.AudioUtil/VoiceDetectorCalibration`1<T> */
		void set_calibration(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("calibration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Photon.Voice.AudioUtil/ILevelMeter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LevelMeter() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LevelMeter", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_LevelMeter(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LevelMeter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Photon.Voice.AudioUtil/IVoiceDetector */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceDetector() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceDetector", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_VoiceDetector(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VoiceDetector", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Calibrate(int durationMs, void* /*GENERICTYPE*/ onCalibrated) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Calibrate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](durationMs, onCalibrated);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsCalibrating() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCalibrating", 0);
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
