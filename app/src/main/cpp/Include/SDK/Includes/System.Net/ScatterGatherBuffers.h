#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ScatterGatherBuffers : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ScatterGatherBuffers", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.ScatterGatherBuffers/MemoryChunk */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T headChunk() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headChunk");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ScatterGatherBuffers/MemoryChunk */
			void set_headChunk(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("headChunk");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ScatterGatherBuffers/MemoryChunk */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T currentChunk() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentChunk");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ScatterGatherBuffers/MemoryChunk */
			void set_currentChunk(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentChunk");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T nextChunkLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextChunkLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_nextChunkLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nextChunkLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T totalLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_totalLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("totalLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T chunkCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chunkCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_chunkCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("chunkCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.BufferOffsetSize[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBuffers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBuffers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Empty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Empty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Length() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
			}
			/* @brief Orig Type: System.Net.ScatterGatherBuffers/MemoryChunk */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AllocateMemoryChunk(int newSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateMemoryChunk", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newSize);
			}
			
		};
	}
}
