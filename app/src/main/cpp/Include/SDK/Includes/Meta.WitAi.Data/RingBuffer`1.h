#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			class RingBuffer$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Data", "RingBuffer`1", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Data.RingBuffer`1/OnDataAdded<T> */
				template <typename T = void* /*GENERICTYPE*/> T OnDataAddedEvent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnDataAddedEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Data.RingBuffer`1/OnDataAdded<T> */
				void set_OnDataAddedEvent(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnDataAddedEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: T[] */
				template <typename T = void*> T buffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: T[] */
				void set_buffer(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T bufferIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_bufferIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufferIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T bufferDataLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferDataLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_bufferDataLength(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("bufferDataLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Capacity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Capacity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetBufferArrayIndex(int64_t bufferDataIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBufferArrayIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bufferDataIndex);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T get_Item(int64_t bufferDataIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bufferDataIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear(bool eraseData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eraseData);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CopyToBuffer(void* data, int offset, int length, int bufferIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyToBuffer", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, length, bufferIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteFromBuffer(void* /*GENERICTYPE*/ writer, int64_t bufferIndex, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteFromBuffer", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writer, bufferIndex, length);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CopyFromBuffer(void* data, int offset, int length, int bufferIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFromBuffer", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, length, bufferIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Push(void* data, int offset, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Push", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Push_1(void* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Push", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Read(void* data, int offset, int length, int64_t bufferDataIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, length, bufferDataIndex);
				}
				/* @brief Orig Type: Meta.WitAi.Data.RingBuffer`1/Marker<T> */
				template <typename T = void* /*GENERICTYPE*/> T CreateMarker(int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMarker", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
				}
				
			};
		}
	}
}
