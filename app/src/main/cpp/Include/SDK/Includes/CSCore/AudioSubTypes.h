#pragma once
#include <BNMIncludes.hpp>

namespace CSCore {
	class AudioSubTypes

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("CSCore", "AudioSubTypes", BNM::Image("PhotonVoice.dll"));
		}
		
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MediaTypeAudio() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MediaTypeAudio");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_MediaTypeAudio(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MediaTypeAudio");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Unknown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Unknown");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Unknown(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Unknown");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Pcm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Pcm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Pcm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Pcm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Adpcm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Adpcm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Adpcm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Adpcm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T IeeeFloat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IeeeFloat");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_IeeeFloat(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("IeeeFloat");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Vselp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Vselp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Vselp(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Vselp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T IbmCvsd() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IbmCvsd");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_IbmCvsd(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("IbmCvsd");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ALaw() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ALaw");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_ALaw(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ALaw");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MuLaw() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MuLaw");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_MuLaw(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MuLaw");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Dts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Dts");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Dts(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Dts");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Drm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Drm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Drm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Drm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WmaVoice9() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WmaVoice9");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WmaVoice9(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WmaVoice9");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T OkiAdpcm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OkiAdpcm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_OkiAdpcm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OkiAdpcm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DviAdpcm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DviAdpcm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_DviAdpcm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DviAdpcm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ImaAdpcm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ImaAdpcm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_ImaAdpcm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ImaAdpcm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MediaspaceAdpcm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MediaspaceAdpcm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_MediaspaceAdpcm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MediaspaceAdpcm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SierraAdpcm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SierraAdpcm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_SierraAdpcm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SierraAdpcm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T G723Adpcm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("G723Adpcm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_G723Adpcm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("G723Adpcm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DigiStd() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DigiStd");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_DigiStd(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DigiStd");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DigiFix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DigiFix");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_DigiFix(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DigiFix");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DialogicOkiAdpcm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DialogicOkiAdpcm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_DialogicOkiAdpcm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DialogicOkiAdpcm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MediaVisionAdpcm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MediaVisionAdpcm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_MediaVisionAdpcm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MediaVisionAdpcm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CUCodec() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CUCodec");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_CUCodec(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CUCodec");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T YamahaAdpcm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("YamahaAdpcm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_YamahaAdpcm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("YamahaAdpcm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SonarC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SonarC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_SonarC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SonarC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DspGroupTrueSpeech() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DspGroupTrueSpeech");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_DspGroupTrueSpeech(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DspGroupTrueSpeech");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T EchoSpeechCorporation1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EchoSpeechCorporation1");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_EchoSpeechCorporation1(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EchoSpeechCorporation1");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AudioFileAf36() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AudioFileAf36");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_AudioFileAf36(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AudioFileAf36");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Aptx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Aptx");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Aptx(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Aptx");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AudioFileAf10() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AudioFileAf10");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_AudioFileAf10(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AudioFileAf10");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Prosody1612() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Prosody1612");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Prosody1612(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Prosody1612");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Lrc() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Lrc");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Lrc(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Lrc");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DolbyAc2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DolbyAc2");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_DolbyAc2(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DolbyAc2");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Gsm610() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Gsm610");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Gsm610(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Gsm610");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MsnAudio() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MsnAudio");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_MsnAudio(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MsnAudio");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AntexAdpcme() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AntexAdpcme");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_AntexAdpcme(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AntexAdpcme");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ControlResVqlpc() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ControlResVqlpc");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_ControlResVqlpc(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ControlResVqlpc");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DigiReal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DigiReal");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_DigiReal(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DigiReal");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DigiAdpcm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DigiAdpcm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_DigiAdpcm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DigiAdpcm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ControlResCr10() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ControlResCr10");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_ControlResCr10(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ControlResCr10");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_NMS_VBXADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_NMS_VBXADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_NMS_VBXADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_NMS_VBXADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_CS_IMAADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CS_IMAADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_CS_IMAADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CS_IMAADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_ECHOSC3() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ECHOSC3");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_ECHOSC3(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ECHOSC3");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_ROCKWELL_ADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ROCKWELL_ADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_ROCKWELL_ADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ROCKWELL_ADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_ROCKWELL_DIGITALK() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ROCKWELL_DIGITALK");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_ROCKWELL_DIGITALK(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ROCKWELL_DIGITALK");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_XEBEC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_XEBEC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_XEBEC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_XEBEC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_G721_ADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_G721_ADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_G721_ADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_G721_ADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_G728_CELP() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_G728_CELP");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_G728_CELP(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_G728_CELP");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_MSG723() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_MSG723");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_MSG723(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_MSG723");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Mpeg() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Mpeg");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Mpeg(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Mpeg");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_RT24() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_RT24");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_RT24(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_RT24");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_PAC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_PAC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_PAC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_PAC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MpegLayer3() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MpegLayer3");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_MpegLayer3(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MpegLayer3");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_LUCENT_G723() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_LUCENT_G723");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_LUCENT_G723(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_LUCENT_G723");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_CIRRUS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CIRRUS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_CIRRUS(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CIRRUS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_ESPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ESPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_ESPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ESPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_CANOPUS_ATRAC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CANOPUS_ATRAC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_CANOPUS_ATRAC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CANOPUS_ATRAC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_G726_ADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_G726_ADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_G726_ADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_G726_ADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_G722_ADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_G722_ADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_G722_ADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_G722_ADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_DSAT_DISPLAY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DSAT_DISPLAY");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_DSAT_DISPLAY(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DSAT_DISPLAY");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE_BYTE_ALIGNED() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_BYTE_ALIGNED");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE_BYTE_ALIGNED(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_BYTE_ALIGNED");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE_AC8() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_AC8");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE_AC8(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_AC8");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE_AC10() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_AC10");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE_AC10(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_AC10");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE_AC16() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_AC16");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE_AC16(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_AC16");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE_AC20() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_AC20");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE_AC20(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_AC20");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE_RT24() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_RT24");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE_RT24(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_RT24");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE_RT29() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_RT29");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE_RT29(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_RT29");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE_RT29HW() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_RT29HW");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE_RT29HW(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_RT29HW");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE_VR12() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_VR12");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE_VR12(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_VR12");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE_VR18() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_VR18");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE_VR18(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_VR18");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE_TQ40() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_TQ40");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE_TQ40(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_TQ40");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_SOFTSOUND() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SOFTSOUND");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_SOFTSOUND(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SOFTSOUND");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VOXWARE_TQ60() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_TQ60");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VOXWARE_TQ60(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VOXWARE_TQ60");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_MSRT24() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_MSRT24");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_MSRT24(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_MSRT24");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_G729A() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_G729A");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_G729A(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_G729A");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_MVI_MVI2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_MVI_MVI2");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_MVI_MVI2(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_MVI_MVI2");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_DF_G726() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DF_G726");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_DF_G726(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DF_G726");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_DF_GSM610() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DF_GSM610");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_DF_GSM610(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DF_GSM610");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_ISIAUDIO() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ISIAUDIO");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_ISIAUDIO(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ISIAUDIO");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_ONLIVE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ONLIVE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_ONLIVE(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ONLIVE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_SBC24() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SBC24");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_SBC24(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SBC24");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_DOLBY_AC3_SPDIF() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DOLBY_AC3_SPDIF");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_DOLBY_AC3_SPDIF(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DOLBY_AC3_SPDIF");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_MEDIASONIC_G723() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_MEDIASONIC_G723");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_MEDIASONIC_G723(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_MEDIASONIC_G723");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_PROSODY_8KBPS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_PROSODY_8KBPS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_PROSODY_8KBPS(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_PROSODY_8KBPS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_ZYXEL_ADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ZYXEL_ADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_ZYXEL_ADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ZYXEL_ADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_PHILIPS_LPCBB() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_PHILIPS_LPCBB");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_PHILIPS_LPCBB(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_PHILIPS_LPCBB");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_PACKED() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_PACKED");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_PACKED(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_PACKED");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_MALDEN_PHONYTALK() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_MALDEN_PHONYTALK");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_MALDEN_PHONYTALK(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_MALDEN_PHONYTALK");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Gsm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Gsm");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Gsm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Gsm");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T G729() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("G729");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_G729(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("G729");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T G723() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("G723");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_G723(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("G723");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Acelp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Acelp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Acelp(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Acelp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RawAac() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RawAac");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_RawAac(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RawAac");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_RHETOREX_ADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_RHETOREX_ADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_RHETOREX_ADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_RHETOREX_ADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_IRAT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_IRAT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_IRAT(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_IRAT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VIVO_G723() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VIVO_G723");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VIVO_G723(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VIVO_G723");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VIVO_SIREN() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VIVO_SIREN");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VIVO_SIREN(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VIVO_SIREN");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_DIGITAL_G723() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DIGITAL_G723");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_DIGITAL_G723(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DIGITAL_G723");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_SANYO_LD_ADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SANYO_LD_ADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_SANYO_LD_ADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SANYO_LD_ADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_SIPROLAB_ACEPLNET() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SIPROLAB_ACEPLNET");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_SIPROLAB_ACEPLNET(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SIPROLAB_ACEPLNET");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_SIPROLAB_ACELP4800() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SIPROLAB_ACELP4800");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_SIPROLAB_ACELP4800(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SIPROLAB_ACELP4800");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_SIPROLAB_ACELP8V3() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SIPROLAB_ACELP8V3");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_SIPROLAB_ACELP8V3(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SIPROLAB_ACELP8V3");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_SIPROLAB_G729() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SIPROLAB_G729");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_SIPROLAB_G729(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SIPROLAB_G729");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_SIPROLAB_G729A() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SIPROLAB_G729A");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_SIPROLAB_G729A(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SIPROLAB_G729A");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_SIPROLAB_KELVIN() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SIPROLAB_KELVIN");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_SIPROLAB_KELVIN(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SIPROLAB_KELVIN");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_G726ADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_G726ADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_G726ADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_G726ADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_QUALCOMM_PUREVOICE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_QUALCOMM_PUREVOICE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_QUALCOMM_PUREVOICE(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_QUALCOMM_PUREVOICE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_QUALCOMM_HALFRATE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_QUALCOMM_HALFRATE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_QUALCOMM_HALFRATE(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_QUALCOMM_HALFRATE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_TUBGSM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_TUBGSM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_TUBGSM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_TUBGSM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_MSAUDIO1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_MSAUDIO1");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_MSAUDIO1(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_MSAUDIO1");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WindowsMediaAudio() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindowsMediaAudio");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WindowsMediaAudio(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WindowsMediaAudio");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WindowsMediaAudioProfessional() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindowsMediaAudioProfessional");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WindowsMediaAudioProfessional(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WindowsMediaAudioProfessional");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WindowsMediaAudioLosseless() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindowsMediaAudioLosseless");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WindowsMediaAudioLosseless(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WindowsMediaAudioLosseless");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WindowsMediaAudioSpdif() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindowsMediaAudioSpdif");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WindowsMediaAudioSpdif(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WindowsMediaAudioSpdif");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_UNISYS_NAP_ADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_UNISYS_NAP_ADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_UNISYS_NAP_ADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_UNISYS_NAP_ADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_UNISYS_NAP_ULAW() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_UNISYS_NAP_ULAW");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_UNISYS_NAP_ULAW(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_UNISYS_NAP_ULAW");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_UNISYS_NAP_ALAW() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_UNISYS_NAP_ALAW");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_UNISYS_NAP_ALAW(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_UNISYS_NAP_ALAW");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_UNISYS_NAP_16K() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_UNISYS_NAP_16K");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_UNISYS_NAP_16K(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_UNISYS_NAP_16K");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_CREATIVE_ADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CREATIVE_ADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_CREATIVE_ADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CREATIVE_ADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_CREATIVE_FASTSPEECH8() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CREATIVE_FASTSPEECH8");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_CREATIVE_FASTSPEECH8(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CREATIVE_FASTSPEECH8");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_CREATIVE_FASTSPEECH10() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CREATIVE_FASTSPEECH10");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_CREATIVE_FASTSPEECH10(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CREATIVE_FASTSPEECH10");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_UHER_ADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_UHER_ADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_UHER_ADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_UHER_ADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_QUARTERDECK() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_QUARTERDECK");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_QUARTERDECK(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_QUARTERDECK");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_ILINK_VC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ILINK_VC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_ILINK_VC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ILINK_VC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_RAW_SPORT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_RAW_SPORT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_RAW_SPORT(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_RAW_SPORT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_ESST_AC3() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ESST_AC3");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_ESST_AC3(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_ESST_AC3");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_IPI_HSX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_IPI_HSX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_IPI_HSX(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_IPI_HSX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_IPI_RPELP() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_IPI_RPELP");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_IPI_RPELP(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_IPI_RPELP");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_CS2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CS2");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_CS2(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_CS2");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_SONY_SCX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SONY_SCX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_SONY_SCX(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SONY_SCX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_FM_TOWNS_SND() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_FM_TOWNS_SND");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_FM_TOWNS_SND(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_FM_TOWNS_SND");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_BTV_DIGITAL() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_BTV_DIGITAL");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_BTV_DIGITAL(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_BTV_DIGITAL");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_QDESIGN_MUSIC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_QDESIGN_MUSIC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_QDESIGN_MUSIC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_QDESIGN_MUSIC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_VME_VMPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VME_VMPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_VME_VMPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_VME_VMPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_TPC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_TPC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_TPC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_TPC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_OLIGSM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_OLIGSM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_OLIGSM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_OLIGSM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_OLIADPCM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_OLIADPCM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_OLIADPCM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_OLIADPCM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_OLICELP() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_OLICELP");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_OLICELP(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_OLICELP");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_OLISBC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_OLISBC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_OLISBC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_OLISBC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_OLIOPR() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_OLIOPR");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_OLIOPR(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_OLIOPR");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_LH_CODEC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_LH_CODEC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_LH_CODEC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_LH_CODEC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_NORRIS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_NORRIS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_NORRIS(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_NORRIS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_SOUNDSPACE_MUSICOMPRESS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SOUNDSPACE_MUSICOMPRESS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_SOUNDSPACE_MUSICOMPRESS(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_SOUNDSPACE_MUSICOMPRESS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MPEG_ADTS_AAC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MPEG_ADTS_AAC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_MPEG_ADTS_AAC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MPEG_ADTS_AAC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MPEG_RAW_AAC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MPEG_RAW_AAC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_MPEG_RAW_AAC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MPEG_RAW_AAC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MPEG_LOAS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MPEG_LOAS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_MPEG_LOAS(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MPEG_LOAS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T NOKIA_MPEG_ADTS_AAC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NOKIA_MPEG_ADTS_AAC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_NOKIA_MPEG_ADTS_AAC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NOKIA_MPEG_ADTS_AAC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T NOKIA_MPEG_RAW_AAC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NOKIA_MPEG_RAW_AAC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_NOKIA_MPEG_RAW_AAC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NOKIA_MPEG_RAW_AAC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T VODAFONE_MPEG_ADTS_AAC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VODAFONE_MPEG_ADTS_AAC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_VODAFONE_MPEG_ADTS_AAC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("VODAFONE_MPEG_ADTS_AAC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T VODAFONE_MPEG_RAW_AAC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VODAFONE_MPEG_RAW_AAC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_VODAFONE_MPEG_RAW_AAC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("VODAFONE_MPEG_RAW_AAC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MPEG_HEAAC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MPEG_HEAAC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_MPEG_HEAAC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MPEG_HEAAC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_DVM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DVM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_DVM(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DVM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Vorbis1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Vorbis1");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Vorbis1(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Vorbis1");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Vorbis2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Vorbis2");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Vorbis2(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Vorbis2");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Vorbis3() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Vorbis3");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Vorbis3(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Vorbis3");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Vorbis1P() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Vorbis1P");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Vorbis1P(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Vorbis1P");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Vorbis2P() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Vorbis2P");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Vorbis2P(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Vorbis2P");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Vorbis3P() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Vorbis3P");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Vorbis3P(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Vorbis3P");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_RAW_AAC1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_RAW_AAC1");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_RAW_AAC1(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_RAW_AAC1");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_WMAVOICE9() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_WMAVOICE9");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_WMAVOICE9(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_WMAVOICE9");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Extensible() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Extensible");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_Extensible(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Extensible");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_DEVELOPMENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DEVELOPMENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_DEVELOPMENT(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_DEVELOPMENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAVE_FORMAT_FLAC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_FLAC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set_WAVE_FORMAT_FLAC(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAVE_FORMAT_FLAC");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: CSCore.AudioEncoding */
		template <typename T = short> static T EncodingFromSubType(BNM::IL2CPP::Il2CppObject* audioSubType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodingFromSubType", 1);
			return __bnm__method__(audioSubType);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SubTypeFromEncoding(short audioEncoding) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubTypeFromEncoding", 1);
			return __bnm__method__(audioEncoding);
		}
		
	};
}
