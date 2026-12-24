#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class DBNull : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "DBNull", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.DBNull */
		template <typename T = System::DBNull*> static T Value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Value");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DBNull */
		static void set_Value(System::DBNull* value) {
			static BNM::Field<System::DBNull*> __bnm__field__ = StaticClass().GetField("Value");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString_1(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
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
		
	};
}
