#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace Intrinsics {
			class Common

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.Intrinsics", "Common", BNM::Image("Unity.Burst.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Pause() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pause", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> static T umul128(BNM::Types::ulong x, BNM::Types::ulong y, BNM::IL2CPP::Il2CppObject** high) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("umul128", 3);
					return __bnm__method__(x, y, high);
				}
				
			};
		}
	}
}
