#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Marker : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Marker", BNM::Image("Meta.WitAi.dll"));
		}
		
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T bufferDataIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferDataIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_bufferDataIndex(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("bufferDataIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T index() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("index");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_index(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("index");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Meta.WitAi.Data.RingBuffer`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T ringBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ringBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.WitAi.Data.RingBuffer`1<T> */
		void set_ringBuffer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ringBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Meta.WitAi.Data.RingBuffer`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T get_RingBuffer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RingBuffer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsValid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T get_AvailableByteCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AvailableByteCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T get_RequestedByteCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestedByteCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T get_CurrentBufferDataIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentBufferDataIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Read(void* buffer, int offset, int length, bool skipToNextValid) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, length, skipToNextValid);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadIntoWriters(void* writers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadIntoWriters", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writers);
		}
		/* @brief Orig Type: Meta.WitAi.Data.RingBuffer`1/Marker<T> */
		template <typename T = void* /*GENERICTYPE*/> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Offset(int amount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Offset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amount);
		}
		
	};
}
