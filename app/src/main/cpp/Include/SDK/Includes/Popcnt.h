#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Popcnt

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Popcnt", BNM::Image("Unity.Burst.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsPopcntSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPopcntSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T popcnt_u32(BNM::Types::uint v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("popcnt_u32", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T popcnt_u64(BNM::Types::ulong v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("popcnt_u64", 1);
			return __bnm__method__(v);
		}
		
	};
}
