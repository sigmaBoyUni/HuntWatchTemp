#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Lib {
			class MicBase : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Lib", "MicBase", BNM::Image("Meta.VoiceSDK.Mic.Common.dll"));
				}
				
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnStartRecording() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnStartRecording");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_OnStartRecording(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnStartRecording");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnStartRecordingFailed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnStartRecordingFailed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_OnStartRecordingFailed(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnStartRecordingFailed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnStopRecording() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnStopRecording");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_OnStopRecording(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnStopRecording");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`3<System.Int32,System.Single[],System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T OnSampleReady() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnSampleReady");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`3<System.Int32,System.Single[],System.Single> */
				void set_OnSampleReady(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnSampleReady");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $IsRecording$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsRecording$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$IsRecording$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsRecording$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Data.AudioEncoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $AudioEncoding$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AudioEncoding$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Data.AudioEncoding */
				void set_$AudioEncoding$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$AudioEncoding$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _sampleCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sampleCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__sampleCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_sampleCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Coroutine */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _reader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_reader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Coroutine */
				void set__reader(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_reader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetMicName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMicName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetMicSampleRate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMicSampleRate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMicClip() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMicClip", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MicPosition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicPosition", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_OnStartRecording(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnStartRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_OnStartRecording(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnStartRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_OnStartRecordingFailed(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnStartRecordingFailed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_OnStartRecordingFailed(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnStartRecordingFailed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_OnStopRecording(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnStopRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_OnStopRecording(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnStopRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_OnSampleReady(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnSampleReady", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_OnSampleReady(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnSampleReady", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsRecording() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRecording", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsRecording(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsMicListening() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsMicListening", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInputAvailable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInputAvailable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Data.AudioEncoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioEncoding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioEncoding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AudioEncoding(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioEncoding", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckForInput() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForInput", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartRecording(int sampleDurationMS) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sampleDurationMS);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadRawAudio(int sampleDurationMS) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadRawAudio", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sampleDurationMS);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopRecording() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopRecording", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
