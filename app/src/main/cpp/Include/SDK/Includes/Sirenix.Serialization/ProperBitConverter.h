#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class ProperBitConverter

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "ProperBitConverter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ByteToHexCharLookupLowerCase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ByteToHexCharLookupLowerCase");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32[] */
			static void set_ByteToHexCharLookupLowerCase(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ByteToHexCharLookupLowerCase");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ByteToHexCharLookupUpperCase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ByteToHexCharLookupUpperCase");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32[] */
			static void set_ByteToHexCharLookupUpperCase(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ByteToHexCharLookupUpperCase");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HexToByteLookup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HexToByteLookup");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_HexToByteLookup(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HexToByteLookup");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CreateByteToHexLookup(bool upperCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateByteToHexLookup", 1);
				return __bnm__method__(upperCase);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T BytesToHexString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, bool lowerCaseHexChars) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BytesToHexString", 2);
				return __bnm__method__(bytes, lowerCaseHexChars);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HexStringToBytes(BNM::Structures::Mono::String* hex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexStringToBytes", 1);
				return __bnm__method__(hex);
			}
			/* @brief Orig Type: System.Int16 */
			template <typename T = short> static T ToInt16(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T ToUInt16(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ToInt32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ToUInt32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ToInt64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ToUInt64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ToSingle(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T ToDouble(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.Decimal */
			template <typename T = BNM::Types::decimal> static T ToDecimal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToGuid(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToGuid", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, short $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 3);
				return __bnm__method__(buffer, index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, BNM::Types::ushort $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 3);
				return __bnm__method__(buffer, index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetBytes_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 3);
				return __bnm__method__(buffer, index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetBytes_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, BNM::Types::uint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 3);
				return __bnm__method__(buffer, index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetBytes_4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 3);
				return __bnm__method__(buffer, index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetBytes_5(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, BNM::Types::ulong $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 3);
				return __bnm__method__(buffer, index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetBytes_6(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 3);
				return __bnm__method__(buffer, index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetBytes_7(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, double $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 3);
				return __bnm__method__(buffer, index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetBytes_8(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, BNM::Types::decimal $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 3);
				return __bnm__method__(buffer, index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetBytes_9(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 3);
				return __bnm__method__(buffer, index, $value);
			}
			
		};
	}
}
