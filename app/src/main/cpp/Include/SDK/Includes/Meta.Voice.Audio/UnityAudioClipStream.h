#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Audio {
			class UnityAudioClipStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.Voice.Audio", "UnityAudioClipStream", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Clip$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Clip$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AudioClip */
				void set_$Clip$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Clip$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _streamable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_streamable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__streamable(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_streamable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _chunkSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_chunkSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__chunkSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_chunkSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T DEFAULT_CHUNK_LENGTH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_CHUNK_LENGTH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_DEFAULT_CHUNK_LENGTH(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("DEFAULT_CHUNK_LENGTH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ClipsGenerated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClipsGenerated");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ClipsGenerated(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ClipsGenerated");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.AudioClip> */
				template <typename T = void* /*GENERICTYPE*/> static T Clips() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Clips");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.AudioClip> */
				static void set_Clips(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Clips");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Clip() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Clip", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Clip(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Clip", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSamples(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* newSamples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSamples", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newSamples);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetTotalSamples(int totalSamples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTotalSamples", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](totalSamples);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Unload() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unload", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateClip(int samples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateClip", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](samples);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PreloadCachedClips(int total, int lengthSamples, int channels, int frequency) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreloadCachedClips", 4);
					return __bnm__method__(total, lengthSamples, channels, frequency);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GenerateCacheClip(int lengthSamples, int channels, int frequency) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateCacheClip", 3);
					return __bnm__method__(lengthSamples, channels, frequency);
				}
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCachedClip(int lengthSamples, int channels, int frequency) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedClip", 3);
					return __bnm__method__(lengthSamples, channels, frequency);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T DoesClipMatch(BNM::IL2CPP::Il2CppObject* clip, int lengthSamples, int channels, int frequency) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoesClipMatch", 4);
					return __bnm__method__(clip, lengthSamples, channels, frequency);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ReuseCachedClip(BNM::IL2CPP::Il2CppObject* clip) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReuseCachedClip", 1);
					return __bnm__method__(clip);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DestroyCachedClips() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyCachedClips", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
