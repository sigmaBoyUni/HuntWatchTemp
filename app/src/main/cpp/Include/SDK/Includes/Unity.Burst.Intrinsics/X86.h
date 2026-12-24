#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace Intrinsics {
			class X86

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.Intrinsics", "X86", BNM::Image("Unity.Burst.dll"));
				}
				
				
				/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GenericCSharpLoad(void* /*POINTER*/ ptr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenericCSharpLoad", 1);
					return __bnm__method__(ptr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GenericCSharpStore(void* /*POINTER*/ ptr, BNM::IL2CPP::Il2CppObject* val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenericCSharpStore", 2);
					return __bnm__method__(ptr, val);
				}
				/* @brief Orig Type: System.SByte */
				template <typename T = BNM::Types::sbyte> static T Saturate_To_Int8(int val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Saturate_To_Int8", 1);
					return __bnm__method__(val);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T Saturate_To_UnsignedInt8(int val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Saturate_To_UnsignedInt8", 1);
					return __bnm__method__(val);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> static T Saturate_To_Int16(int val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Saturate_To_Int16", 1);
					return __bnm__method__(val);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> static T Saturate_To_UnsignedInt16(int val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Saturate_To_UnsignedInt16", 1);
					return __bnm__method__(val);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsNaN(BNM::Types::uint v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNaN", 1);
					return __bnm__method__(v);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsNaN_1(BNM::Types::ulong v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNaN", 1);
					return __bnm__method__(v);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T BurstIntrinsicSetCSRFromManaged(int _) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BurstIntrinsicSetCSRFromManaged", 1);
					return __bnm__method__(_);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BurstIntrinsicGetCSRFromManaged() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BurstIntrinsicGetCSRFromManaged", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T getcsr_raw() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getcsr_raw", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T setcsr_raw(int bits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setcsr_raw", 1);
					return __bnm__method__(bits);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DoSetCSRTrampoline(int bits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSetCSRTrampoline", 1);
					return __bnm__method__(bits);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DoGetCSRTrampoline() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoGetCSRTrampoline", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Unity.Burst.Intrinsics.X86/MXCSRBits */
				template <typename T = int> static T get_MXCSR() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MXCSR", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_MXCSR(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MXCSR", 1);
					return __bnm__method__($value);
				}
				
			};
		}
	}
}
