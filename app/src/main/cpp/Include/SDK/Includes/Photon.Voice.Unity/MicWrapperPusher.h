#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class MicWrapperPusher : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "MicWrapperPusher", BNM::Image("PhotonVoice.API.dll"));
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
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T mic() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mic");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AudioClip */
				void set_mic(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mic");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T device() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("device");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_device(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("device");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.ILogger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T logger() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.ILogger */
				void set_logger(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("logger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.AudioOutCapture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T audioOutCapture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioOutCapture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.AudioOutCapture */
				void set_audioOutCapture(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioOutCapture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T sampleRate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sampleRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_sampleRate(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sampleRate");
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
				template <typename T = bool> T destroyGameObjectOnStop() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("destroyGameObjectOnStop");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_destroyGameObjectOnStop(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("destroyGameObjectOnStop");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T frame2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frame2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				void set_frame2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("frame2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.Single[]> */
				template <typename T = void* /*GENERICTYPE*/> T pushCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pushCallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.Single[]> */
				void set_pushCallback(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pushCallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $Error$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Error$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$Error$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Error$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AudioOutCaptureOnOnAudioFrame(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* frame, int channelsNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioOutCaptureOnOnAudioFrame", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frame, channelsNumber);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetCallback(void* /*GENERICTYPE*/ callback, void* /*GENERICTYPE*/ bufferFactory) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCallback", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, bufferFactory);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_SamplingRate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SamplingRate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Channels() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Channels", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Error() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Error", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Error(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Error", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
