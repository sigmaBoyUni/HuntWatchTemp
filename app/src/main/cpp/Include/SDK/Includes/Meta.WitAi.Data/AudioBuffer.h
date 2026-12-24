#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			class AudioBuffer : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Data", "AudioBuffer", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Data.AudioBuffer */
				template <typename T = Meta::WitAi::Data::AudioBuffer*> static T _instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Data.AudioBuffer */
				static void set__instance(Meta::WitAi::Data::AudioBuffer* value) {
					static BNM::Field<Meta::WitAi::Data::AudioBuffer*> __bnm__field__ = StaticClass().GetField("_instance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T alwaysRecording() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("alwaysRecording");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_alwaysRecording(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("alwaysRecording");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Data.AudioBufferConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T audioBufferConfiguration() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioBufferConfiguration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Data.AudioBufferConfiguration */
				void set_audioBufferConfiguration(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioBufferConfiguration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.AudioBufferEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T events() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("events");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.AudioBufferEvents */
				void set_events(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("events");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Interfaces.IAudioInputSource */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _micInput() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_micInput");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Interfaces.IAudioInputSource */
				void set__micInput(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_micInput");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Data.RingBuffer`1<System.Byte> */
				template <typename T = void* /*GENERICTYPE*/> T _micDataBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_micDataBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Data.RingBuffer`1<System.Byte> */
				void set__micDataBuffer(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_micDataBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _byteDataBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_byteDataBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__byteDataBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_byteDataBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Component> */
				template <typename T = void* /*GENERICTYPE*/> T _waitingRecorders() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_waitingRecorders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Component> */
				void set__waitingRecorders(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_waitingRecorders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Component> */
				template <typename T = void* /*GENERICTYPE*/> T _activeRecorders() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeRecorders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Component> */
				void set__activeRecorders(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_activeRecorders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.Data.AudioBuffer */
				template <typename T = Meta::WitAi::Data::AudioBuffer*> static T get_Instance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Meta.WitAi.Events.AudioBufferEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Events() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Events", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Interfaces.IAudioInputSource */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MicInput() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicInput", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsRecording(BNM::IL2CPP::Il2CppObject* component) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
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
				/* @brief Orig Type: Meta.WitAi.Data.AudioEncoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioEncoding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioEncoding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = void> T OnMicSampleReady(int sampleCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sample, float levelMax) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMicSampleReady", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sampleCount, sample, levelMax);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeMicDataBuffer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeMicDataBuffer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Convert(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* samples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Convert", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](samples);
				}
				/* @brief Orig Type: Meta.WitAi.Data.RingBuffer`1/Marker<System.Byte> */
				template <typename T = void* /*GENERICTYPE*/> T CreateMarker() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMarker", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Data.RingBuffer`1/Marker<System.Byte> */
				template <typename T = void* /*GENERICTYPE*/> T CreateMarker_1(float offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMarker", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartRecording(BNM::IL2CPP::Il2CppObject* component) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WaitForMicToStart(BNM::IL2CPP::Il2CppObject* component) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitForMicToStart", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopRecording(BNM::IL2CPP::Il2CppObject* component) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T WaitForMicToStartb__30_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<WaitForMicToStart>b__30_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
