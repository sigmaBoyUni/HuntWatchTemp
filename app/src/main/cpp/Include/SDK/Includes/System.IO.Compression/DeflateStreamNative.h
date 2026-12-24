#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		namespace Compression {
			class DeflateStreamNative : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.IO.Compression", "DeflateStreamNative", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.IO.Compression.DeflateStreamNative/UnmanagedReadOrWrite */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T feeder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("feeder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Compression.DeflateStreamNative/UnmanagedReadOrWrite */
				void set_feeder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("feeder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T base_stream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("base_stream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set_base_stream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("base_stream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Compression.DeflateStreamNative/SafeDeflateStreamHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T z_stream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("z_stream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Compression.DeflateStreamNative/SafeDeflateStreamHandle */
				void set_z_stream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("z_stream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.InteropServices.GCHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T data() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.GCHandle */
				void set_data(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T disposed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_disposed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T io_buffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("io_buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_io_buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("io_buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T last_error() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("last_error");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Exception */
				void set_last_error(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("last_error");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.IO.Compression.DeflateStreamNative */
				template <typename T = System::IO::Compression::DeflateStreamNative*> static T Create(BNM::IL2CPP::Il2CppObject* compressedStream, int mode, bool gzip) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
					return __bnm__method__(compressedStream, mode, gzip);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Flush() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadZStream(BNM::Types::nuint buffer, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadZStream", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteZStream(BNM::Types::nuint buffer, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteZStream", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, length);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T UnmanagedRead(BNM::Types::nuint buffer, int length, BNM::Types::nuint data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnmanagedRead", 3);
					return __bnm__method__(buffer, length, data);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T UnmanagedRead_1(BNM::Types::nuint buffer, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnmanagedRead", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, length);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T UnmanagedWrite(BNM::Types::nuint buffer, int length, BNM::Types::nuint data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnmanagedWrite", 3);
					return __bnm__method__(buffer, length, data);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T UnmanagedWrite_1(BNM::Types::nuint buffer, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnmanagedWrite", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckResult(int result, BNM::Structures::Mono::String* $where) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckResult", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result, $where);
				}
				/* @brief Orig Type: System.IO.Compression.DeflateStreamNative/SafeDeflateStreamHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateZStream(int compress, bool gzip, BNM::IL2CPP::Il2CppObject* feeder, BNM::Types::nuint data) {
					static auto __bnm__method__ = (T(*)(int, bool, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("System.IO.Compression::DeflateStreamNative::CreateZStream");
					return (T)__bnm__method__(compress, gzip, feeder, data);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CloseZStream(BNM::Types::nuint stream) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.IO.Compression::DeflateStreamNative::CloseZStream");
					return (T)__bnm__method__(stream);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Flush_1(BNM::IL2CPP::Il2CppObject* stream) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.IO.Compression::DeflateStreamNative::Flush");
					return (T)__bnm__method__(stream);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadZStream_1(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::nuint buffer, int length) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int))BNM::GetExternMethod("System.IO.Compression::DeflateStreamNative::ReadZStream");
					return (T)__bnm__method__(stream, buffer, length);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WriteZStream_1(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::nuint buffer, int length) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int))BNM::GetExternMethod("System.IO.Compression::DeflateStreamNative::WriteZStream");
					return (T)__bnm__method__(stream, buffer, length);
				}
				
			};
		}
	}
}
