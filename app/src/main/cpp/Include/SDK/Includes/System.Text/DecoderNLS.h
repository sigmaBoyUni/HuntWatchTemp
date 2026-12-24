#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class DecoderNLS : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "DecoderNLS", BNM::Image("mscorlib.dll"));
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _mustFlush() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mustFlush");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__mustFlush(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_mustFlush");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _throwOnOverflow() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_throwOnOverflow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__throwOnOverflow(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_throwOnOverflow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _bytesUsed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bytesUsed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__bytesUsed(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bytesUsed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, index, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int index, int count, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, index, count, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount_2(void* /*POINTER*/ bytes, int count, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, count, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex, int byteCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteIndex, byteCount, chars, charIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex, int byteCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteIndex, byteCount, chars, charIndex, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars_2(void* /*POINTER*/ bytes, int byteCount, void* /*POINTER*/ chars, int charCount, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteCount, chars, charCount, flush);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_MustFlush() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MustFlush", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearMustFlush() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMustFlush", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
