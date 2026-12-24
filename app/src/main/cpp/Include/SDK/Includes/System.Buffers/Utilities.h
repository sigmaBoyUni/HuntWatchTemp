#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Buffers {
		class Utilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Buffers", "Utilities", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SelectBucketIndex(int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectBucketIndex", 1);
				return __bnm__method__(bufferSize);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetMaxSizeForBucket(int binIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaxSizeForBucket", 1);
				return __bnm__method__(binIndex);
			}
			
		};
	}
}
