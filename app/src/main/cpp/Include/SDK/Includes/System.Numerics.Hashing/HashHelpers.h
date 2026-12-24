#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Numerics {
		namespace Hashing {
			class HashHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Numerics.Hashing", "HashHelpers", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T RandomSeed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RandomSeed");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_RandomSeed(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RandomSeed");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Combine(int h1, int h2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 2);
					return __bnm__method__(h1, h2);
				}
				
			};
		}
	}
}
