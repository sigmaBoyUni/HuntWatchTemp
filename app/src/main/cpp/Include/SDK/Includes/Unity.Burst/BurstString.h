#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		class BurstString

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Burst", "BurstString", BNM::Image("Unity.Burst.dll"));
			}
			
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SplitByColon() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SplitByColon");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_SplitByColon(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("SplitByColon");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T logTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logTable");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_logTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("logTable");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T g_PowerOf10_U32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("g_PowerOf10_U32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32[] */
			static void set_g_PowerOf10_U32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("g_PowerOf10_U32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InfinityString() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InfinityString");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_InfinityString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("InfinityString");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T NanString() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NanString");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_NanString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("NanString");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SinglePrecision() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SinglePrecision");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SinglePrecision(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SinglePrecision");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DoublePrecision() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DoublePrecision");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DoublePrecision(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DoublePrecision");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SingleNumberBufferLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SingleNumberBufferLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SingleNumberBufferLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SingleNumberBufferLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DoubleNumberBufferLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DoubleNumberBufferLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DoubleNumberBufferLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DoubleNumberBufferLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SinglePrecisionCustomFormat() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SinglePrecisionCustomFormat");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SinglePrecisionCustomFormat(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SinglePrecisionCustomFormat");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DoublePrecisionCustomFormat() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DoublePrecisionCustomFormat");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DoublePrecisionCustomFormat(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DoublePrecisionCustomFormat");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CopyFixedString(void* /*POINTER*/ dest, int destLength, void* /*POINTER*/ src, int srcLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFixedString", 4);
				return __bnm__method__(dest, destLength, src, srcLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, void* /*POINTER*/ src, int srcLength, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 6);
				return __bnm__method__(dest, destIndex, destLength, src, srcLength, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format_1(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, float $value, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format_2(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, double $value, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format_3(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, bool $value, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format_4(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, char $value, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format_5(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, BNM::Types::byte $value, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format_6(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, BNM::Types::ushort $value, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format_7(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, BNM::Types::uint $value, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format_8(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, BNM::Types::ulong $value, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format_9(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, BNM::Types::sbyte $value, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format_10(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, short $value, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format_11(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, int $value, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Format_12(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, int64_t $value, int formatOptionsRaw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptionsRaw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ConvertUnsignedIntegerToString(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertUnsignedIntegerToString", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLengthIntegerToString(int64_t $value, int basis, int zeroPadding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLengthIntegerToString", 3);
				return __bnm__method__($value, basis, zeroPadding);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ConvertIntegerToString(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, int64_t $value, BNM::IL2CPP::Il2CppObject* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertIntegerToString", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, options);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FormatNumber(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, BNM::IL2CPP::Il2CppObject* number, int nMaxDigits, BNM::IL2CPP::Il2CppObject* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatNumber", 6);
				return __bnm__method__(dest, destIndex, destLength, number, nMaxDigits, options);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FormatDecimalOrHexadecimal(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, BNM::IL2CPP::Il2CppObject* number, int zeroPadding, bool outputPositiveSign) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatDecimalOrHexadecimal", 6);
				return __bnm__method__(dest, destIndex, destLength, number, zeroPadding, outputPositiveSign);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ValueToIntegerChar(int $value, bool uppercase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValueToIntegerChar", 2);
				return __bnm__method__($value, uppercase);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OptsSplit(BNM::Structures::Mono::String* fullFormat, BNM::IL2CPP::Il2CppObject** padding, BNM::IL2CPP::Il2CppObject** format) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OptsSplit", 3);
				return __bnm__method__(fullFormat, padding, format);
			}
			/* @brief Orig Type: Unity.Burst.BurstString/FormatOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseFormatToFormatOptions(BNM::Structures::Mono::String* fullFormat) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseFormatToFormatOptions", 1);
				return __bnm__method__(fullFormat);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AlignRight(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, int align, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignRight", 5);
				return __bnm__method__(dest, destIndex, destLength, align, length);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AlignLeft(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, int align, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignLeft", 5);
				return __bnm__method__(dest, destIndex, destLength, align, length);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLengthForFormatGeneral(BNM::IL2CPP::Il2CppObject* number, int nMaxDigits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLengthForFormatGeneral", 2);
				return __bnm__method__(number, nMaxDigits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FormatGeneral(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, BNM::IL2CPP::Il2CppObject* number, int nMaxDigits, BNM::Types::byte expChar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatGeneral", 6);
				return __bnm__method__(dest, destIndex, destLength, number, nMaxDigits, expChar);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RoundNumber(BNM::IL2CPP::Il2CppObject* number, int pos, bool isCorrectlyRounded) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RoundNumber", 3);
				return __bnm__method__(number, pos, isCorrectlyRounded);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ShouldRoundUp(void* /*POINTER*/ dig, int i, bool isCorrectlyRounded) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldRoundUp", 3);
				return __bnm__method__(dig, i, isCorrectlyRounded);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T LogBase2(BNM::Types::uint val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogBase2", 1);
				return __bnm__method__(val);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BigInt_Compare(BNM::IL2CPP::Il2CppObject* lhs, BNM::IL2CPP::Il2CppObject* rhs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_Compare", 2);
				return __bnm__method__(lhs, rhs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BigInt_Add(BNM::IL2CPP::Il2CppObject** pResult, BNM::IL2CPP::Il2CppObject* lhs, BNM::IL2CPP::Il2CppObject* rhs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_Add", 3);
				return __bnm__method__(pResult, lhs, rhs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BigInt_Add_internal(BNM::IL2CPP::Il2CppObject** pResult, BNM::IL2CPP::Il2CppObject* pLarge, BNM::IL2CPP::Il2CppObject* pSmall) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_Add_internal", 3);
				return __bnm__method__(pResult, pLarge, pSmall);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BigInt_Multiply(BNM::IL2CPP::Il2CppObject** pResult, BNM::IL2CPP::Il2CppObject* lhs, BNM::IL2CPP::Il2CppObject* rhs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_Multiply", 3);
				return __bnm__method__(pResult, lhs, rhs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BigInt_Multiply_internal(BNM::IL2CPP::Il2CppObject** pResult, BNM::IL2CPP::Il2CppObject* pLarge, BNM::IL2CPP::Il2CppObject* pSmall) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_Multiply_internal", 3);
				return __bnm__method__(pResult, pLarge, pSmall);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BigInt_Multiply_1(BNM::IL2CPP::Il2CppObject** pResult, BNM::IL2CPP::Il2CppObject* lhs, BNM::Types::uint rhs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_Multiply", 3);
				return __bnm__method__(pResult, lhs, rhs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BigInt_Multiply2(BNM::IL2CPP::Il2CppObject** pResult, BNM::IL2CPP::Il2CppObject* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_Multiply2", 2);
				return __bnm__method__(pResult, input);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BigInt_Multiply2_1(BNM::IL2CPP::Il2CppObject* pResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_Multiply2", 1);
				return __bnm__method__(pResult);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BigInt_Multiply10(BNM::IL2CPP::Il2CppObject* pResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_Multiply10", 1);
				return __bnm__method__(pResult);
			}
			/* @brief Orig Type: Unity.Burst.BurstString/tBigInt */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T g_PowerOf10_Big(int i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("g_PowerOf10_Big", 1);
				return __bnm__method__(i);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BigInt_Pow10(BNM::IL2CPP::Il2CppObject** pResult, BNM::Types::uint exponent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_Pow10", 2);
				return __bnm__method__(pResult, exponent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BigInt_MultiplyPow10(BNM::IL2CPP::Il2CppObject** pResult, BNM::IL2CPP::Il2CppObject* input, BNM::Types::uint exponent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_MultiplyPow10", 3);
				return __bnm__method__(pResult, input, exponent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BigInt_Pow2(BNM::IL2CPP::Il2CppObject** pResult, BNM::Types::uint exponent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_Pow2", 2);
				return __bnm__method__(pResult, exponent);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T BigInt_DivideWithRemainder_MaxQuotient9(BNM::IL2CPP::Il2CppObject* pDividend, BNM::IL2CPP::Il2CppObject* divisor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_DivideWithRemainder_MaxQuotient9", 2);
				return __bnm__method__(pDividend, divisor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BigInt_ShiftLeft(BNM::IL2CPP::Il2CppObject* pResult, BNM::Types::uint shift) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BigInt_ShiftLeft", 2);
				return __bnm__method__(pResult, shift);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Dragon4(BNM::Types::ulong mantissa, int exponent, BNM::Types::uint mantissaHighBitIdx, bool hasUnequalMargins, int cutoffMode, BNM::Types::uint cutoffNumber, void* /*POINTER*/ pOutBuffer, BNM::Types::uint bufferSize, BNM::IL2CPP::Il2CppObject** pOutExponent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dragon4", 9);
				return __bnm__method__(mantissa, exponent, mantissaHighBitIdx, hasUnequalMargins, cutoffMode, cutoffNumber, pOutBuffer, bufferSize, pOutExponent);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T FormatPositional(void* /*POINTER*/ pOutBuffer, BNM::Types::uint bufferSize, BNM::Types::ulong mantissa, int exponent, BNM::Types::uint mantissaHighBitIdx, bool hasUnequalMargins, int precision) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatPositional", 7);
				return __bnm__method__(pOutBuffer, bufferSize, mantissa, exponent, mantissaHighBitIdx, hasUnequalMargins, precision);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T FormatScientific(void* /*POINTER*/ pOutBuffer, BNM::Types::uint bufferSize, BNM::Types::ulong mantissa, int exponent, BNM::Types::uint mantissaHighBitIdx, bool hasUnequalMargins, int precision) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatScientific", 7);
				return __bnm__method__(pOutBuffer, bufferSize, mantissa, exponent, mantissaHighBitIdx, hasUnequalMargins, precision);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FormatInfinityNaN(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, BNM::Types::ulong mantissa, bool isNegative, BNM::IL2CPP::Il2CppObject* formatOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatInfinityNaN", 6);
				return __bnm__method__(dest, destIndex, destLength, mantissa, isNegative, formatOptions);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ConvertFloatToString(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, float $value, BNM::IL2CPP::Il2CppObject* formatOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFloatToString", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptions);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ConvertDoubleToString(void* /*POINTER*/ dest, BNM::IL2CPP::Il2CppObject* destIndex, int destLength, double $value, BNM::IL2CPP::Il2CppObject* formatOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertDoubleToString", 5);
				return __bnm__method__(dest, destIndex, destLength, $value, formatOptions);
			}
			
		};
	}
}
