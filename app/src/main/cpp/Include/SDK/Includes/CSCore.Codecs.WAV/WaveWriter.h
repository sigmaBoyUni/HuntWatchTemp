#pragma once
#include <BNMIncludes.hpp>

namespace CSCore {
	namespace Codecs {
		namespace WAV {
			class WaveWriter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("CSCore.Codecs.WAV", "WaveWriter", BNM::Image("PhotonVoice.dll"));
				}
				
				/* @brief Orig Type: CSCore.WaveFormat */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _waveFormat() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_waveFormat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: CSCore.WaveFormat */
				void set__waveFormat(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_waveFormat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _waveStartPosition() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_waveStartPosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__waveStartPosition(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_waveStartPosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _dataLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__dataLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_dataLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isDisposed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isDisposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isDisposed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isDisposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _stream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__stream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.BinaryWriter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _writer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_writer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.BinaryWriter */
				void set__writer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_writer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isDisposing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isDisposing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isDisposing(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isDisposing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _closeStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_closeStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__closeStream(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_closeStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsDisposed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDisposed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsDisposing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDisposing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteToFile(BNM::Structures::Mono::String* filename, BNM::IL2CPP::Il2CppObject* source, bool deleteFileIfAlreadyExists, int maxlength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteToFile", 4);
					return __bnm__method__(filename, source, deleteFileIfAlreadyExists, maxlength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteSample(float sample) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSample", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sample);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteSamples(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* samples, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSamples", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](samples, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write_1(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write_2(short $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write_3(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write_4(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteHeader() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteHeader", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteRiffHeader() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteRiffHeader", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteFmtChunk() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteFmtChunk", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteDataChunk() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDataChunk", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckObjectDisposed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckObjectDisposed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
