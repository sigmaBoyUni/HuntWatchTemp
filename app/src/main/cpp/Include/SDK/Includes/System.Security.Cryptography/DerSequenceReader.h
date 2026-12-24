#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class DerSequenceReader : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "DerSequenceReader", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_validityDateTimeFormatInfo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_validityDateTimeFormatInfo");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Globalization.DateTimeFormatInfo */
				static void set_s_validityDateTimeFormatInfo(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_validityDateTimeFormatInfo");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_utf8EncodingWithExceptionFallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_utf8EncodingWithExceptionFallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.Encoding */
				static void set_s_utf8EncodingWithExceptionFallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_utf8EncodingWithExceptionFallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_latin1Encoding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_latin1Encoding");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.Encoding */
				static void set_s_latin1Encoding(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_latin1Encoding");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _data() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__data(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _end() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_end");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__end(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_end");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _position() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_position");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__position(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_position");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $ContentLength$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ContentLength$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$ContentLength$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ContentLength$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ContentLength(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ContentLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HasData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T PeekTag() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekTag", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SkipValue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipValue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadNextEncodedValue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadNextEncodedValue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReadBoolean() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBoolean", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadInteger() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInteger", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadIntegerBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadIntegerBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadBitString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBitString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadOctetString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOctetString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ReadOidAsString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOidAsString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ReadUtf8String() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUtf8String", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.DerSequenceReader */
				template <typename T = System::Security::Cryptography::DerSequenceReader*> T ReadCollectionWithTag(BNM::Types::byte expected) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCollectionWithTag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expected);
				}
				/* @brief Orig Type: System.Security.Cryptography.DerSequenceReader */
				template <typename T = System::Security::Cryptography::DerSequenceReader*> T ReadSequence() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSequence", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.DerSequenceReader */
				template <typename T = System::Security::Cryptography::DerSequenceReader*> T ReadSet() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSet", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ReadPrintableString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPrintableString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ReadIA5String() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadIA5String", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ReadT61String() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadT61String", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadX509Date() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadX509Date", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadUtcTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUtcTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadGeneralizedTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadGeneralizedTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ReadBMPString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBMPString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TrimTrailingNulls(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimTrailingNulls", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadTime(BNM::Types::byte timeTag, BNM::Structures::Mono::String* formatString) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTime", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeTag, formatString);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadContentAsBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadContentAsBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EatTag(BNM::Types::byte expected) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EatTag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expected);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CheckTag(BNM::Types::byte expected, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int position) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckTag", 3);
					return __bnm__method__(expected, data, position);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EatLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EatLength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ScanContentLength(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int end, BNM::IL2CPP::Il2CppObject** bytesConsumed) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanContentLength", 4);
					return __bnm__method__(data, offset, end, bytesConsumed);
				}
				
			};
		}
	}
}
