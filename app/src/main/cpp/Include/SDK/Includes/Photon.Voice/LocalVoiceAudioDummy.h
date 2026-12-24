#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class LocalVoiceAudioDummy : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "LocalVoiceAudioDummy", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: Photon.Voice.AudioUtil/VoiceDetectorDummy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceDetector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceDetector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.AudioUtil/VoiceDetectorDummy */
			void set_voiceDetector(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceDetector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.AudioUtil/LevelMeterDummy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T levelMeter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("levelMeter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.AudioUtil/LevelMeterDummy */
			void set_levelMeter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("levelMeter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.LocalVoiceAudioDummy */
			template <typename T = Photon::Voice::LocalVoiceAudioDummy*> static T Dummy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Dummy");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.LocalVoiceAudioDummy */
			static void set_Dummy(Photon::Voice::LocalVoiceAudioDummy* value) {
				static BNM::Field<Photon::Voice::LocalVoiceAudioDummy*> __bnm__field__ = StaticClass().GetField("Dummy");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Voice.AudioUtil/IVoiceDetector */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceDetector() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceDetector", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Photon.Voice.AudioUtil/ILevelMeter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LevelMeter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LevelMeter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_VoiceDetectorCalibrating() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceDetectorCalibrating", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T VoiceDetectorCalibrate(int durationMs, void* /*GENERICTYPE*/ onCalibrated) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VoiceDetectorCalibrate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](durationMs, onCalibrated);
			}
			
		};
	}
}
