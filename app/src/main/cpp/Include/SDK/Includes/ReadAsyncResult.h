#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ReadAsyncResult : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReadAsyncResult", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.Base64Stream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _parent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_parent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.Base64Stream */
		void set__parent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_parent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set__buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _offset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_offset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__offset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_offset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _count() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__count(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _read() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_read");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__read(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_read");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.AsyncCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_onRead() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_onRead");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.AsyncCallback */
		static void set_s_onRead(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_onRead");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CompleteRead(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteRead", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Read() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnRead(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRead", 1);
			return __bnm__method__(result);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T End(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("End", 1);
			return __bnm__method__(result);
		}
		
	};
}
