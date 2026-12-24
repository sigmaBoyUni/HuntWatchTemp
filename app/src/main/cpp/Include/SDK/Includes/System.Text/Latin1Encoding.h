#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class Latin1Encoding : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "Latin1Encoding", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Text.Latin1Encoding */
			template <typename T = System::Text::Latin1Encoding*> static T s_default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_default");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Latin1Encoding */
			static void set_s_default(System::Text::Latin1Encoding* value) {
				static BNM::Field<System::Text::Latin1Encoding*> __bnm__field__ = StaticClass().GetField("s_default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T arrayCharBestFit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("arrayCharBestFit");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_arrayCharBestFit(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("arrayCharBestFit");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetByteCount(void* /*POINTER*/ chars, int charCount, BNM::IL2CPP::Il2CppObject* encoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charCount, encoder);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes(void* /*POINTER*/ chars, int charCount, void* /*POINTER*/ bytes, int byteCount, BNM::IL2CPP::Il2CppObject* encoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charCount, bytes, byteCount, encoder);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount(void* /*POINTER*/ bytes, int count, BNM::IL2CPP::Il2CppObject* decoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, count, decoder);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars(void* /*POINTER*/ bytes, int byteCount, void* /*POINTER*/ chars, int charCount, BNM::IL2CPP::Il2CppObject* decoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteCount, chars, charCount, decoder);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetMaxByteCount(int charCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaxByteCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](charCount);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetMaxCharCount(int byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaxCharCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](byteCount);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBestFitUnicodeToBytesData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBestFitUnicodeToBytesData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
