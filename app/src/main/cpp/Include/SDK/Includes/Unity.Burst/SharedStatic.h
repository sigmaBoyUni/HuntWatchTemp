#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		class SharedStatic

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Burst", "SharedStatic", BNM::Image("Unity.Burst.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int64,System.Type> */
			template <typename T = void* /*GENERICTYPE*/> static T HashToType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HashToType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int64,System.Type> */
			static void set_HashToType(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("HashToType");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> static T GetOrCreateSharedStaticInternal(BNM::MonoType* typeContext, BNM::MonoType* subTypeContext, BNM::Types::uint sizeOf, BNM::Types::uint alignment) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateSharedStaticInternal", 4);
				return __bnm__method__(typeContext, subTypeContext, sizeOf, alignment);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetSafeHashCode64(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSafeHashCode64", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CheckSizeOf(BNM::Types::uint sizeOf) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckSizeOf", 1);
				return __bnm__method__(sizeOf);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CheckResult(void* /*POINTER*/ result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckResult", 1);
				return __bnm__method__(result);
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> static T GetOrCreateSharedStaticInternal_1(int64_t getHashCode64, int64_t getSubHashCode64, BNM::Types::uint sizeOf, BNM::Types::uint alignment) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateSharedStaticInternal", 4);
				return __bnm__method__(getHashCode64, getSubHashCode64, sizeOf, alignment);
			}
			
		};
	}
}
