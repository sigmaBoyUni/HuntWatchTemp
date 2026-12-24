#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Enum : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Enum", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T enumSeperatorCharArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enumSeperatorCharArray");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		static void set_enumSeperatorCharArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("enumSeperatorCharArray");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T enumSeperator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enumSeperator");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_enumSeperator(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("enumSeperator");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Enum/ValuesAndNames */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCachedValuesAndNames(BNM::IL2CPP::Il2CppObject* enumType, bool getNames) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedValuesAndNames", 2);
			return __bnm__method__(enumType, getNames);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T InternalFormattedHexString(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalFormattedHexString", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T InternalFormat(BNM::IL2CPP::Il2CppObject* eT, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalFormat", 2);
			return __bnm__method__(eT, $value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T InternalFlagsFormat(BNM::IL2CPP::Il2CppObject* eT, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalFlagsFormat", 2);
			return __bnm__method__(eT, $value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T InternalCompareTo(BNM::IL2CPP::Il2CppObject* o1, BNM::IL2CPP::Il2CppObject* o2) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::Enum::InternalCompareTo");
			return (T)__bnm__method__(o1, o2);
		}
		/* @brief Orig Type: System.RuntimeType */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T InternalGetUnderlyingType(BNM::IL2CPP::Il2CppObject* enumType) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::Enum::InternalGetUnderlyingType");
			return (T)__bnm__method__(enumType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetEnumValuesAndNames(BNM::IL2CPP::Il2CppObject* enumType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** values, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** names) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("System::Enum::GetEnumValuesAndNames");
			return (T)__bnm__method__(enumType, values, names);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T InternalBoxEnum(BNM::IL2CPP::Il2CppObject* enumType, int64_t $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int64_t))BNM::GetExternMethod("System::Enum::InternalBoxEnum");
			return (T)__bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParse(BNM::Structures::Mono::String* $value, void** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParse", 2);
			return __bnm__method__($value, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParse_1(BNM::Structures::Mono::String* $value, bool ignoreCase, void** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParse", 3);
			return __bnm__method__($value, ignoreCase, result);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Parse(BNM::MonoType* enumType, BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Parse_1(BNM::MonoType* enumType, BNM::Structures::Mono::String* $value, bool ignoreCase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 3);
			return __bnm__method__(enumType, $value, ignoreCase);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseEnum(BNM::MonoType* enumType, BNM::Structures::Mono::String* $value, bool ignoreCase, BNM::IL2CPP::Il2CppObject* parseResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseEnum", 4);
			return __bnm__method__(enumType, $value, ignoreCase, parseResult);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> static T GetUnderlyingType(BNM::MonoType* enumType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnderlyingType", 1);
			return __bnm__method__(enumType);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetValues(BNM::MonoType* enumType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValues", 1);
			return __bnm__method__(enumType);
		}
		/* @brief Orig Type: System.UInt64[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InternalGetValues(BNM::IL2CPP::Il2CppObject* enumType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetValues", 1);
			return __bnm__method__(enumType);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetName(BNM::MonoType* enumType, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetName", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetNames(BNM::MonoType* enumType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNames", 1);
			return __bnm__method__(enumType);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InternalGetNames(BNM::IL2CPP::Il2CppObject* enumType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetNames", 1);
			return __bnm__method__(enumType);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject(BNM::MonoType* enumType, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsDefined(BNM::MonoType* enumType, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Format(BNM::MonoType* enumType, BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::String* format) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 3);
			return __bnm__method__(enumType, $value, format);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_value() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::Enum::get_value");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InternalHasFlag(System::Enum* flags) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, System::Enum*))BNM::GetExternMethod("System::Enum::InternalHasFlag");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, flags);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_hashcode() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::Enum::get_hashcode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString_1(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, provider);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CompareTo(BNM::IL2CPP::Il2CppObject* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareTo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString_2(BNM::Structures::Mono::String* format) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString_3(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasFlag(System::Enum* flag) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasFlag", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flag);
		}
		/* @brief Orig Type: System.TypeCode */
		template <typename T = int> T GetTypeCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_IConvertible_ToBoolean(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToBoolean", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> T System_IConvertible_ToChar(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToChar", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> T System_IConvertible_ToSByte(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToSByte", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T System_IConvertible_ToByte(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToByte", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T System_IConvertible_ToInt16(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToInt16", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> T System_IConvertible_ToUInt16(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToUInt16", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_IConvertible_ToInt32(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToInt32", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T System_IConvertible_ToUInt32(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToUInt32", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T System_IConvertible_ToInt64(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToInt64", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T System_IConvertible_ToUInt64(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToUInt64", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T System_IConvertible_ToSingle(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToSingle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T System_IConvertible_ToDouble(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToDouble", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> T System_IConvertible_ToDecimal(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToDecimal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_IConvertible_ToDateTime(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToDateTime", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_IConvertible_ToType(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToType", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, provider);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject_1(BNM::MonoType* enumType, BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject_2(BNM::MonoType* enumType, short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject_3(BNM::MonoType* enumType, int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject_4(BNM::MonoType* enumType, BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject_5(BNM::MonoType* enumType, BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject_6(BNM::MonoType* enumType, BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject_7(BNM::MonoType* enumType, int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject_8(BNM::MonoType* enumType, BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject_9(BNM::MonoType* enumType, char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject_10(BNM::MonoType* enumType, bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 2);
			return __bnm__method__(enumType, $value);
		}
		/* @brief Orig Type: TEnum */
		template <typename T = void*> static T Parse_2(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: TEnum */
		template <typename T = void*> static T Parse_3(BNM::Structures::Mono::String* $value, bool ignoreCase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 2);
			return __bnm__method__($value, ignoreCase);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParse_2(BNM::MonoType* enumType, BNM::Structures::Mono::String* $value, bool ignoreCase, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParse", 4);
			return __bnm__method__(enumType, $value, ignoreCase, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParse_3(BNM::MonoType* enumType, BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParse", 3);
			return __bnm__method__(enumType, $value, result);
		}
		
	};
}
