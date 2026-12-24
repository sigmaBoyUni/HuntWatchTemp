#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class EncoderNLS : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "EncoderNLS", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Char */
			template <typename T = char> T _charLeftOver() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_charLeftOver");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			void set__charLeftOver(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("_charLeftOver");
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
			template <typename T = int> T _charsUsed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_charsUsed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__charsUsed(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_charsUsed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetByteCount(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int index, int count, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, index, count, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetByteCount_1(void* /*POINTER*/ chars, int count, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, count, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex, int charCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charIndex, charCount, bytes, byteIndex, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes_1(void* /*POINTER*/ chars, int charCount, void* /*POINTER*/ bytes, int byteCount, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charCount, bytes, byteCount, flush);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Encoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Encoding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_MustFlush() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MustFlush", 0);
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
