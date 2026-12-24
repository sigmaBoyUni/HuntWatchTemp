#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class LocalVoiceAudio$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "LocalVoiceAudio`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: Photon.Voice.AudioUtil/VoiceDetector`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T voiceDetector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceDetector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.AudioUtil/VoiceDetector`1<T> */
			void set_voiceDetector(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("voiceDetector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.AudioUtil/VoiceDetectorCalibration`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T voiceDetectorCalibration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceDetectorCalibration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.AudioUtil/VoiceDetectorCalibration`1<T> */
			void set_voiceDetectorCalibration(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("voiceDetectorCalibration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.AudioUtil/LevelMeter`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T levelMeter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("levelMeter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.AudioUtil/LevelMeter`1<T> */
			void set_levelMeter(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("levelMeter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T channels() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("channels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_channels(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("channels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T resampleSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resampleSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_resampleSource(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("resampleSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Voice.LocalVoiceAudio`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Create(BNM::IL2CPP::Il2CppObject* voiceClient, BNM::Types::byte voiceId, BNM::IL2CPP::Il2CppObject* encoder, BNM::IL2CPP::Il2CppObject* voiceInfo, BNM::IL2CPP::Il2CppObject* audioSourceDesc, int channelId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 6);
				return __bnm__method__(voiceClient, voiceId, encoder, voiceInfo, audioSourceDesc, channelId);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T VoiceDetectorCalibrate(int durationMs, void* /*GENERICTYPE*/ onCalibrated) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VoiceDetectorCalibrate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](durationMs, onCalibrated);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_VoiceDetectorCalibrating() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceDetectorCalibrating", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T initBuiltinProcessors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("initBuiltinProcessors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
