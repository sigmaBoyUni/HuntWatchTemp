#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IConvertible
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IConvertible", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.TypeCode */
		template <typename T = int> T GetTypeCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ToBoolean(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> T ToChar(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> T ToSByte(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T ToByte(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T ToInt16(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> T ToUInt16(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ToInt32(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T ToUInt32(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T ToInt64(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T ToUInt64(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ToSingle(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T ToDouble(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> T ToDecimal(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ToDateTime(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDateTime", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ToType(BNM::MonoType* conversionType, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToType", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](conversionType, provider);
		}
		
	};
}
