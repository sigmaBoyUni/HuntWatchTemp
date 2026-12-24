#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EncodingCharBuffer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EncodingCharBuffer", BNM::Image("mscorlib.dll"));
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
		template <typename T = int> T charCountResult() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("charCountResult");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_charCountResult(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("charCountResult");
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
		/* @brief Orig Type: System.Text.DecoderNLS */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T decoder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("decoder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.DecoderNLS */
		void set_decoder(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("decoder");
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
		/* @brief Orig Type: System.Text.DecoderFallbackBuffer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T fallbackBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fallbackBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.DecoderFallbackBuffer */
		void set_fallbackBuffer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fallbackBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AddChar(char ch, int numBytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChar", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ch, numBytes);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AddChar_1(char ch) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChar", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ch);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AdjustBytes(int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustBytes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_MoreData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MoreData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T GetNextByte() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextByte", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_BytesUsed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesUsed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Fallback(BNM::Types::byte fallbackByte) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fallbackByte);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Fallback_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* byteBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](byteBuffer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
