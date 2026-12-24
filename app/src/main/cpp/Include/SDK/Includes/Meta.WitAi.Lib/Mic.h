#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Lib {
			class Mic : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Lib", "Mic", BNM::Image("Meta.VoiceSDK.Mic.Other.dll"));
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
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T $Sample$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Sample$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				void set_$Sample$(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("$Sample$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $SampleDurationMS$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SampleDurationMS$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$SampleDurationMS$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$SampleDurationMS$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $AudioClip$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AudioClip$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AudioClip */
				void set_$AudioClip$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$AudioClip$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _audioClipSampleRate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_audioClipSampleRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__audioClipSampleRate(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_audioClipSampleRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T MIC_CLIP_LOOP() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MIC_CLIP_LOOP");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_MIC_CLIP_LOOP(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("MIC_CLIP_LOOP");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MIC_CLIP_CHANNELS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MIC_CLIP_CHANNELS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MIC_CLIP_CHANNELS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MIC_CLIP_CHANNELS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MS_TO_SECONDS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MS_TO_SECONDS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MS_TO_SECONDS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MS_TO_SECONDS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T _devices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_devices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
				void set__devices(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_devices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $CurrentDeviceIndex$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CurrentDeviceIndex$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$CurrentDeviceIndex$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CurrentDeviceIndex$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_SampleCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SampleCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_SampleCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SampleCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: Meta.WitAi.Lib.Mic */
				template <typename T = Meta::WitAi::Lib::Mic*> static T m_Instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Lib.Mic */
				static void set_m_Instance(Meta::WitAi::Lib::Mic* value) {
					static BNM::Field<Meta::WitAi::Lib::Mic*> __bnm__field__ = StaticClass().GetField("m_Instance");
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: Meta.WitAi.Data.AudioEncoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioEncoding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioEncoding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Sample() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Sample", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Sample(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Sample", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_SampleDurationMS() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SampleDurationMS", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SampleDurationMS(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SampleDurationMS", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInputAvailable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInputAvailable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckForInput() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForInput", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_SampleLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SampleLength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioClip() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioClip", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AudioClip(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioClip", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_AudioClipSampleRate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioClipSampleRate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AudioClipSampleRate(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioClipSampleRate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T get_Devices() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Devices", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CurrentDeviceIndex() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentDeviceIndex", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CurrentDeviceIndex(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentDeviceIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_CurrentDeviceName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentDeviceName", 0);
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
				template <typename T = void> T add_OnSampleReady(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnSampleReady", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_OnSampleReady(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnSampleReady", 1);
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
				/* @brief Orig Type: Meta.WitAi.Lib.Mic */
				template <typename T = Meta::WitAi::Lib::Mic*> static T get_Instance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnApplicationFocus(bool hasFocus) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationFocus", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hasFocus);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnApplicationPause(bool pauseStatus) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationPause", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pauseStatus);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SafeStartMicrophone() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeStartMicrophone", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RefreshMicDevices() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshMicDevices", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ChangeDevice(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeDevice", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartMicrophone() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartMicrophone", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopMicrophone() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopMicrophone", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartRecording(int sampleLen) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sampleLen);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopRecording() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopRecording", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadRawAudio() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadRawAudio", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MicrophoneIsRecording(BNM::Structures::Mono::String* device) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MicrophoneIsRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T MicrophoneGetDevices() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MicrophoneGetDevices", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T MicrophoneGetPosition(BNM::Structures::Mono::String* device) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MicrophoneGetPosition", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
				}
				
			};
		}
	}
}
