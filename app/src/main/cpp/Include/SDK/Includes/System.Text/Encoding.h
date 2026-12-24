#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class Encoding : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "Encoding", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T defaultEncoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultEncoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			static void set_defaultEncoding(System::Text::Encoding* value) {
				static BNM::Field<System::Text::Encoding*> __bnm__field__ = StaticClass().GetField("defaultEncoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T unicodeEncoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unicodeEncoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			static void set_unicodeEncoding(System::Text::Encoding* value) {
				static BNM::Field<System::Text::Encoding*> __bnm__field__ = StaticClass().GetField("unicodeEncoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T bigEndianUnicode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bigEndianUnicode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			static void set_bigEndianUnicode(System::Text::Encoding* value) {
				static BNM::Field<System::Text::Encoding*> __bnm__field__ = StaticClass().GetField("bigEndianUnicode");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T utf7Encoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("utf7Encoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			static void set_utf7Encoding(System::Text::Encoding* value) {
				static BNM::Field<System::Text::Encoding*> __bnm__field__ = StaticClass().GetField("utf7Encoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T utf8Encoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("utf8Encoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			static void set_utf8Encoding(System::Text::Encoding* value) {
				static BNM::Field<System::Text::Encoding*> __bnm__field__ = StaticClass().GetField("utf8Encoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T utf32Encoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("utf32Encoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			static void set_utf32Encoding(System::Text::Encoding* value) {
				static BNM::Field<System::Text::Encoding*> __bnm__field__ = StaticClass().GetField("utf32Encoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T asciiEncoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("asciiEncoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			static void set_asciiEncoding(System::Text::Encoding* value) {
				static BNM::Field<System::Text::Encoding*> __bnm__field__ = StaticClass().GetField("asciiEncoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T latin1Encoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("latin1Encoding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			static void set_latin1Encoding(System::Text::Encoding* value) {
				static BNM::Field<System::Text::Encoding*> __bnm__field__ = StaticClass().GetField("latin1Encoding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Text.Encoding> */
			template <typename T = void* /*GENERICTYPE*/> static T encodings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encodings");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Text.Encoding> */
			static void set_encodings(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("encodings");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MIMECONTF_MAILNEWS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MIMECONTF_MAILNEWS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MIMECONTF_MAILNEWS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MIMECONTF_MAILNEWS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MIMECONTF_BROWSER() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MIMECONTF_BROWSER");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MIMECONTF_BROWSER(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MIMECONTF_BROWSER");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MIMECONTF_SAVABLE_MAILNEWS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MIMECONTF_SAVABLE_MAILNEWS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MIMECONTF_SAVABLE_MAILNEWS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MIMECONTF_SAVABLE_MAILNEWS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MIMECONTF_SAVABLE_BROWSER() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MIMECONTF_SAVABLE_BROWSER");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MIMECONTF_SAVABLE_BROWSER(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MIMECONTF_SAVABLE_BROWSER");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageDefault() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageDefault");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageDefault(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageDefault");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageNoOEM() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageNoOEM");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageNoOEM(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageNoOEM");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageNoMac() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageNoMac");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageNoMac(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageNoMac");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageNoThread() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageNoThread");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageNoThread(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageNoThread");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageNoSymbol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageNoSymbol");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageNoSymbol(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageNoSymbol");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageUnicode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageUnicode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageUnicode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageUnicode");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageBigEndian() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageBigEndian");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageBigEndian(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageBigEndian");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageWindows1252() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageWindows1252");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageWindows1252(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageWindows1252");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageMacGB2312() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageMacGB2312");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageMacGB2312(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageMacGB2312");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageGB2312() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageGB2312");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageGB2312(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageGB2312");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageMacKorean() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageMacKorean");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageMacKorean(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageMacKorean");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageDLLKorean() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageDLLKorean");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageDLLKorean(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageDLLKorean");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISO2022JP() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISO2022JP");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISO2022JP(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISO2022JP");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISO2022JPESC() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISO2022JPESC");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISO2022JPESC(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISO2022JPESC");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISO2022JPSISO() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISO2022JPSISO");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISO2022JPSISO(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISO2022JPSISO");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISOKorean() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISOKorean");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISOKorean(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISOKorean");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISOSimplifiedCN() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISOSimplifiedCN");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISOSimplifiedCN(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISOSimplifiedCN");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T EUCJP() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EUCJP");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_EUCJP(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EUCJP");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ChineseHZ() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChineseHZ");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ChineseHZ(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ChineseHZ");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DuplicateEUCCN() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DuplicateEUCCN");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DuplicateEUCCN(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DuplicateEUCCN");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T EUCCN() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EUCCN");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_EUCCN(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EUCCN");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T EUCKR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EUCKR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_EUCKR(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EUCKR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageASCII() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageASCII");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageASCII(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageASCII");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISO_8859_1() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISO_8859_1");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISO_8859_1(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISO_8859_1");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISCIIAssemese() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISCIIAssemese");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISCIIAssemese(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISCIIAssemese");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISCIIBengali() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISCIIBengali");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISCIIBengali(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISCIIBengali");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISCIIDevanagari() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISCIIDevanagari");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISCIIDevanagari(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISCIIDevanagari");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISCIIGujarathi() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISCIIGujarathi");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISCIIGujarathi(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISCIIGujarathi");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISCIIKannada() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISCIIKannada");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISCIIKannada(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISCIIKannada");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISCIIMalayalam() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISCIIMalayalam");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISCIIMalayalam(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISCIIMalayalam");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISCIIOriya() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISCIIOriya");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISCIIOriya(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISCIIOriya");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISCIIPanjabi() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISCIIPanjabi");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISCIIPanjabi(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISCIIPanjabi");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISCIITamil() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISCIITamil");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISCIITamil(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISCIITamil");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISCIITelugu() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISCIITelugu");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISCIITelugu(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISCIITelugu");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GB18030() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GB18030");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_GB18030(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GB18030");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISO_8859_8I() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISO_8859_8I");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISO_8859_8I(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISO_8859_8I");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ISO_8859_8_Visual() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISO_8859_8_Visual");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ISO_8859_8_Visual(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ISO_8859_8_Visual");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ENC50229() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENC50229");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ENC50229(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ENC50229");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageUTF7() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageUTF7");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageUTF7(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageUTF7");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageUTF8() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageUTF8");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageUTF8(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageUTF8");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageUTF32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageUTF32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageUTF32(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageUTF32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CodePageUTF32BE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodePageUTF32BE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CodePageUTF32BE(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CodePageUTF32BE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_codePage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_codePage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_codePage(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_codePage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CodePageDataItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T dataItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dataItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CodePageDataItem */
			void set_dataItem(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dataItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_deserializedFromEverett() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_deserializedFromEverett");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_deserializedFromEverett(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_deserializedFromEverett");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_isReadOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_isReadOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.EncoderFallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T encoderFallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encoderFallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.EncoderFallback */
			void set_encoderFallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("encoderFallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.DecoderFallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T decoderFallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("decoderFallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.DecoderFallback */
			void set_decoderFallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("decoderFallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_InternalSyncObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InternalSyncObject");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_s_InternalSyncObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_InternalSyncObject");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDefaultFallbacks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDefaultFallbacks", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserializing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserializing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserializing_1(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserializing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserialized_1(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialized", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSerializing(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSerializing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeEncoding(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeEncoding", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeEncoding(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeEncoding", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_InternalSyncObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalSyncObject", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T GetEncoding(int codepage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncoding", 1);
				return __bnm__method__(codepage);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T GetEncoding_1(int codepage, BNM::IL2CPP::Il2CppObject* encoderFallback, BNM::IL2CPP::Il2CppObject* decoderFallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncoding", 3);
				return __bnm__method__(codepage, encoderFallback, decoderFallback);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T GetEncoding_2(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncoding", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T GetEncoding_3(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* encoderFallback, BNM::IL2CPP::Il2CppObject* decoderFallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncoding", 3);
				return __bnm__method__(name, encoderFallback, decoderFallback);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPreamble() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreamble", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ReadOnlySpan`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> T get_Preamble() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Preamble", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetDataItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDataItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_EncodingName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EncodingName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_HeaderName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HeaderName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_WebName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.EncoderFallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_EncoderFallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EncoderFallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EncoderFallback(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EncoderFallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.DecoderFallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DecoderFallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DecoderFallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DecoderFallback(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DecoderFallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T get_ASCII() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ASCII", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T get_Latin1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Latin1", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetByteCount(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetByteCount_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, index, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetByteCount_2(void* /*POINTER*/ chars, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetByteCount_3(void* /*POINTER*/ chars, int count, BNM::IL2CPP::Il2CppObject* encoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, count, encoder);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, index, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex, int charCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charIndex, charCount, bytes, byteIndex);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBytes_3(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes_4(BNM::Structures::Mono::String* s, int charIndex, int charCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, charIndex, charCount, bytes, byteIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes_5(void* /*POINTER*/ chars, int charCount, void* /*POINTER*/ bytes, int byteCount, BNM::IL2CPP::Il2CppObject* encoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charCount, bytes, byteCount, encoder);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes_6(void* /*POINTER*/ chars, int charCount, void* /*POINTER*/ bytes, int byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charCount, bytes, byteCount);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, index, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount_1(void* /*POINTER*/ bytes, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount_2(void* /*POINTER*/ bytes, int count, BNM::IL2CPP::Il2CppObject* decoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, count, decoder);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetChars_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, index, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex, int byteCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteIndex, byteCount, chars, charIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars_3(void* /*POINTER*/ bytes, int byteCount, void* /*POINTER*/ chars, int charCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteCount, chars, charCount);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars_4(void* /*POINTER*/ bytes, int byteCount, void* /*POINTER*/ chars, int charCount, BNM::IL2CPP::Il2CppObject* decoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteCount, chars, charCount, decoder);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetString(void* /*POINTER*/ bytes, int byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteCount);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars_5(void* /*GENERICTYPE*/ bytes, void* /*GENERICTYPE*/ chars) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, chars);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetString_1(void* /*GENERICTYPE*/ bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CodePage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CodePage", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.Decoder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDecoder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDecoder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T CreateDefaultEncoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDefaultEncoding", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T setReadOnly(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setReadOnly", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T get_Default() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Default", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Text.Encoder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEncoder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncoder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetString_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetString_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, index, count);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T get_Unicode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Unicode", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T get_BigEndianUnicode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BigEndianUnicode", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T get_UTF7() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UTF7", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T get_UTF8() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UTF8", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = System::Text::Encoding*> static T get_UTF32() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UTF32", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBestFitUnicodeToBytesData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBestFitUnicodeToBytesData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBestFitBytesToUnicodeData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBestFitBytesToUnicodeData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowBytesOverflow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowBytesOverflow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowBytesOverflow_1(BNM::IL2CPP::Il2CppObject* encoder, bool nothingEncoded) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowBytesOverflow", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](encoder, nothingEncoded);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowCharsOverflow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowCharsOverflow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowCharsOverflow_1(BNM::IL2CPP::Il2CppObject* decoder, bool nothingDecoded) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowCharsOverflow", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](decoder, nothingDecoded);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes_7(void* /*GENERICTYPE*/ chars, void* /*GENERICTYPE*/ bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, bytes);
			}
			
		};
	}
}
