#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class MonoChunkParser : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "MonoChunkParser", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.WebHeaderCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T headers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebHeaderCollection */
			void set_headers(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("headers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T chunkSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chunkSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_chunkSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("chunkSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T chunkRead() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chunkRead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_chunkRead(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("chunkRead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T totalWritten() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalWritten");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_totalWritten(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("totalWritten");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.MonoChunkParser/State */
			template <typename T = int> T state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.MonoChunkParser/State */
			void set_state(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T saved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			void set_saved(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("saved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T sawCR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sawCR");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_sawCR(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("sawCR");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T gotit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gotit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_gotit(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("gotit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T trailerState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trailerState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_trailerState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("trailerState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T chunks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chunks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_chunks(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("chunks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteAndReadBack(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, BNM::IL2CPP::Il2CppObject* read) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAndReadBack", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, read);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ReadFromChunks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFromChunks", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* offset, int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalWrite", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_WantMore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WantMore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DataAvailable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DataAvailable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_TotalDataSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalDataSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ChunkLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChunkLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.MonoChunkParser/State */
			template <typename T = int> T ReadBody(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* offset, int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBody", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
			}
			/* @brief Orig Type: System.Net.MonoChunkParser/State */
			template <typename T = int> T GetChunkSize(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* offset, int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChunkSize", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T RemoveChunkExtension(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveChunkExtension", 1);
				return __bnm__method__(input);
			}
			/* @brief Orig Type: System.Net.MonoChunkParser/State */
			template <typename T = int> T ReadCRLF(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* offset, int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCRLF", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
			}
			/* @brief Orig Type: System.Net.MonoChunkParser/State */
			template <typename T = int> T ReadTrailer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* offset, int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTrailer", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThrowProtocolViolation(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowProtocolViolation", 1);
				return __bnm__method__(message);
			}
			
		};
	}
}
