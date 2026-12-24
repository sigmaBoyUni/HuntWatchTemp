#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class VoipAudioSourceHiLevel : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "VoipAudioSourceHiLevel", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T initialPlaybackDelayMS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialPlaybackDelayMS");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_initialPlaybackDelayMS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("initialPlaybackDelayMS");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.AudioSource */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T audioSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.AudioSource */
			void set_audioSource(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T peakAmplitude() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peakAmplitude");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_peakAmplitude(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("peakAmplitude");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Platform.IVoipPCMSource */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T pcmSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pcmSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Platform.IVoipPCMSource */
			void set_pcmSource(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pcmSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T audioSystemPlaybackFrequency() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSystemPlaybackFrequency");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_audioSystemPlaybackFrequency(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("audioSystemPlaybackFrequency");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T verboseLogging() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verboseLogging");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_verboseLogging(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("verboseLogging");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_senderID(BNM::Types::ulong $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_senderID", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Stop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.VoipSampleRate */
			template <typename T = int> T SampleRateToEnum(int rate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SampleRateToEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rate);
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
			template <typename T = void> T CreatePCMSource() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePCMSource", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MSToElements(int ms) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MSToElements", 1);
				return __bnm__method__(ms);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
