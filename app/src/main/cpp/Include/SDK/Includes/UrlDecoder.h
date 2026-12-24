#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UrlDecoder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UrlDecoder", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _bufferSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bufferSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__bufferSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bufferSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _numChars() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_numChars");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__numChars(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_numChars");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _charBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_charBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		void set__charBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_charBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _numBytes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_numBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__numBytes(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_numBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _byteBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_byteBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set__byteBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_byteBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.Encoding */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _encoding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_encoding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.Encoding */
		void set__encoding(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_encoding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FlushBytes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushBytes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddChar(char ch) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChar", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ch);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddByte(BNM::Types::byte b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddByte", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
