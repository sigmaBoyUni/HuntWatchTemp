#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EncodingByteBuffer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EncodingByteBuffer", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Byte* */
		template <typename T = void* /*POINTER*/> T bytes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte* */
		void set_bytes(void* /*POINTER*/ value) {
			static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("bytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte* */
		template <typename T = void* /*POINTER*/> T byteStart() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("byteStart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte* */
		void set_byteStart(void* /*POINTER*/ value) {
			static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("byteStart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte* */
		template <typename T = void* /*POINTER*/> T byteEnd() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("byteEnd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte* */
		void set_byteEnd(void* /*POINTER*/ value) {
			static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("byteEnd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char* */
		template <typename T = void* /*POINTER*/> T chars() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chars");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char* */
		void set_chars(void* /*POINTER*/ value) {
			static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("chars");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char* */
		template <typename T = void* /*POINTER*/> T charStart() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("charStart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char* */
		void set_charStart(void* /*POINTER*/ value) {
			static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("charStart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char* */
		template <typename T = void* /*POINTER*/> T charEnd() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("charEnd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char* */
		void set_charEnd(void* /*POINTER*/ value) {
			static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("charEnd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T byteCountResult() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("byteCountResult");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_byteCountResult(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("byteCountResult");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.Encoding */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T enc() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enc");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.Encoding */
		void set_enc(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("enc");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.EncoderNLS */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T encoder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encoder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.EncoderNLS */
		void set_encoder(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("encoder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.EncoderFallbackBuffer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T fallbackBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fallbackBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.EncoderFallbackBuffer */
		void set_fallbackBuffer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fallbackBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AddByte(BNM::Types::byte b, int moreBytesExpected) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddByte", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b, moreBytesExpected);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AddByte_1(BNM::Types::byte b1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddByte", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b1);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AddByte_2(BNM::Types::byte b1, BNM::Types::byte b2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddByte", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b1, b2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AddByte_3(BNM::Types::byte b1, BNM::Types::byte b2, int moreBytesExpected) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddByte", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b1, b2, moreBytesExpected);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MovePrevious(bool bThrow) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovePrevious", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bThrow);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_MoreData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MoreData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> T GetNextChar() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextChar", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_CharsUsed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CharsUsed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
