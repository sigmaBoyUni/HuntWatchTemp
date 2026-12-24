#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Numerics {
		class NumericsHelpers

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Numerics", "NumericsHelpers", BNM::Image("System.Numerics.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DangerousMakeTwosComplement(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* d) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DangerousMakeTwosComplement", 1);
				return __bnm__method__(d);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T MakeUlong(BNM::Types::uint uHi, BNM::Types::uint uLo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeUlong", 2);
				return __bnm__method__(uHi, uLo);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Abs(int a) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abs", 1);
				return __bnm__method__(a);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T CombineHash(BNM::Types::uint u1, BNM::Types::uint u2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineHash", 2);
				return __bnm__method__(u1, u2);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CombineHash_1(int n1, int n2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineHash", 2);
				return __bnm__method__(n1, n2);
			}
			
		};
	}
}
