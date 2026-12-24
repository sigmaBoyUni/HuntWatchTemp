#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Requests {
			class AudioStreamHandler : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Requests", "AudioStreamHandler", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: Meta.Voice.Audio.IAudioClipStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $ClipStream$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ClipStream$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.Voice.Audio.IAudioClipStream */
				void set_$ClipStream$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ClipStream$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.AudioStreamDecodeType */
				template <typename T = int> T $DecodeType$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DecodeType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Requests.AudioStreamDecodeType */
				void set_$DecodeType$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$DecodeType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $IsStreamReady$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsStreamReady$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$IsStreamReady$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsStreamReady$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $IsStreamComplete$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsStreamComplete$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$IsStreamComplete$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsStreamComplete$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _hasLeftover() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hasLeftover");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__hasLeftover(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hasLeftover");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _leftovers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftovers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__leftovers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_leftovers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _decodingChunks() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_decodingChunks");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__decodingChunks(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_decodingChunks");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _requestComplete() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestComplete");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__requestComplete(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_requestComplete");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _errorDecoded() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_errorDecoded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__errorDecoded(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_errorDecoded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _errorBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_errorBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__errorBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_errorBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.Voice.Audio.IAudioClipStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClipStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClipStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ClipStream(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClipStream", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.AudioStreamDecodeType */
				template <typename T = int> T get_DecodeType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DecodeType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DecodeType(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DecodeType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsStreamReady() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsStreamReady", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsStreamReady(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsStreamReady", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsStreamComplete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsStreamComplete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsStreamComplete(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsStreamComplete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReceiveContentLengthHeader(BNM::Types::ulong contentLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveContentLengthHeader", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](contentLength);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReceiveData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* receiveData, int dataLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](receiveData, dataLength);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DecodeData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* receiveData, int dataLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](receiveData, dataLength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDecodeComplete(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* newSamples, BNM::Structures::Mono::String* error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDecodeComplete", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newSamples, error);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetText() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetText", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetProgress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProgress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CompleteContent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteContent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TryToFinalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryToFinalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FinalWait() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalWait", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CleanUp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanUp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Requests.AudioStreamDecodeType */
				template <typename T = int> static T GetDecodeType(int audioType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDecodeType", 1);
					return __bnm__method__(audioType);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CanDecodeType(int audioType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanDecodeType", 1);
					return __bnm__method__(audioType);
				}
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetClipFromRawData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData, int decodeType, BNM::Structures::Mono::String* clipName, int channels, int sampleRate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipFromRawData", 5);
					return __bnm__method__(rawData, decodeType, clipName, channels, sampleRate);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetClipFromRawDataAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData, int decodeType, BNM::Structures::Mono::String* clipName, int channels, int sampleRate, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipFromRawDataAsync", 6);
					return __bnm__method__(rawData, decodeType, clipName, channels, sampleRate, onComplete);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DecodeAudio(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData, int decodeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeAudio", 2);
					return __bnm__method__(rawData, decodeType);
				}
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetClipFromSamples(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* samples, BNM::Structures::Mono::String* clipName, int channels, int sampleRate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipFromSamples", 4);
					return __bnm__method__(samples, clipName, channels, sampleRate);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetClipSamplesFromContentLength(BNM::Types::ulong contentLength, int decodeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipSamplesFromContentLength", 2);
					return __bnm__method__(contentLength, decodeType);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DecodePCM16(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodePCM16", 1);
					return __bnm__method__(rawData);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DecodeChunkPCM16(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chunkData, int chunkLength, BNM::IL2CPP::Il2CppObject* hasLeftover, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* leftovers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeChunkPCM16", 4);
					return __bnm__method__(chunkData, chunkLength, hasLeftover, leftovers);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T DecodeSamplePCM16(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeSamplePCM16", 2);
					return __bnm__method__(rawData, index);
				}
				
			};
		}
	}
}
