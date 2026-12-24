#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Numerics {
		class ConstantHelper : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Numerics", "ConstantHelper", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T GetByteWithAllBitsSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteWithAllBitsSet", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.SByte */
			template <typename T = BNM::Types::sbyte> static T GetSByteWithAllBitsSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSByteWithAllBitsSet", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T GetUInt16WithAllBitsSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUInt16WithAllBitsSet", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int16 */
			template <typename T = short> static T GetInt16WithAllBitsSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInt16WithAllBitsSet", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T GetUInt32WithAllBitsSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUInt32WithAllBitsSet", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetInt32WithAllBitsSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInt32WithAllBitsSet", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T GetUInt64WithAllBitsSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUInt64WithAllBitsSet", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetInt64WithAllBitsSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInt64WithAllBitsSet", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetSingleWithAllBitsSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSingleWithAllBitsSet", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T GetDoubleWithAllBitsSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDoubleWithAllBitsSet", 0);
				return __bnm__method__();
			}
			
		};
	}
}
