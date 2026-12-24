#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Audio {
			class AudioClipStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.Voice.Audio", "AudioClipStream", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $IsReady$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsReady$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$IsReady$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsReady$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $IsComplete$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsComplete$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$IsComplete$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsComplete$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $Channels$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Channels$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$Channels$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Channels$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $SampleRate$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SampleRate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$SampleRate$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$SampleRate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $AddedSamples$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AddedSamples$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$AddedSamples$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$AddedSamples$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $TotalSamples$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TotalSamples$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$TotalSamples$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$TotalSamples$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $StreamReadyLength$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$StreamReadyLength$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$StreamReadyLength$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$StreamReadyLength$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.Voice.Audio.AudioClipStreamDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $OnStreamReady$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OnStreamReady$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.Voice.Audio.AudioClipStreamDelegate */
				void set_$OnStreamReady$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$OnStreamReady$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.Voice.Audio.AudioClipStreamDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $OnStreamUpdated$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OnStreamUpdated$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.Voice.Audio.AudioClipStreamDelegate */
				void set_$OnStreamUpdated$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$OnStreamUpdated$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.Voice.Audio.AudioClipStreamDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $OnStreamComplete$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OnStreamComplete$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.Voice.Audio.AudioClipStreamDelegate */
				void set_$OnStreamComplete$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$OnStreamComplete$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsReady() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReady", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsReady(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsReady", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsComplete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsComplete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsComplete(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsComplete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Channels() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Channels", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Channels(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Channels", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_SampleRate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SampleRate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SampleRate(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SampleRate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_AddedSamples() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AddedSamples", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AddedSamples(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AddedSamples", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalSamples() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalSamples", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TotalSamples(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TotalSamples", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Length() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_StreamReadyLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StreamReadyLength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_StreamReadyLength(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StreamReadyLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Meta.Voice.Audio.AudioClipStreamDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnStreamReady() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStreamReady", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_OnStreamReady(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnStreamReady", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Meta.Voice.Audio.AudioClipStreamDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnStreamUpdated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStreamUpdated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_OnStreamUpdated(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnStreamUpdated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Meta.Voice.Audio.AudioClipStreamDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnStreamComplete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStreamComplete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_OnStreamComplete(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnStreamComplete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSamples(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* samples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSamples", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](samples);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetTotalSamples(int totalSamples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTotalSamples", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](totalSamples);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleStreamReady() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStreamReady", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleStreamUpdated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStreamUpdated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleStreamComplete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStreamComplete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Unload() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unload", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetSampleLength(int totalSamples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSampleLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](totalSamples);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetLength(int totalSamples, int channels, int samplesPerSecond) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLength", 3);
					return __bnm__method__(totalSamples, channels, samplesPerSecond);
				}
				
			};
		}
	}
}
